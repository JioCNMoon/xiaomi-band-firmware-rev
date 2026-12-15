// FUN_0c1faf58 @ 0xc1faf58  (thumb)

int FUN_0c1faf58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    piVar2 = (int *)FUN_0c954ce8(param_2);
    if ((piVar2 == (int *)0x0) || (iRam20100b94 = FUN_0c9444a4(0), iRam20100b94 == 0)) {
      iVar3 = -0x13;
    }
    else {
      iVar3 = FUN_0c1fb07c(param_1);
      piVar1[1] = iVar3;
      iVar3 = FUN_0c1fb098(param_1);
      *piVar1 = iVar3;
      piVar1[2] = 0x2cd7e630;
      piVar1[4] = *piVar2;
      iVar3 = FUN_0c1fb0b4();
      iVar5 = piVar1[1];
      piVar1[3] = iVar3;
      if ((((iVar5 == 0) || (*piVar1 == 0)) || (piVar1[2] == 0)) || (piVar1[4] == 0)) {
        iVar3 = -0x16;
      }
      else {
        iVar3 = (*(code *)**(undefined4 **)**(undefined4 **)(iVar5 + 0x10))
                          ((undefined4 *)**(undefined4 **)(iVar5 + 0x10),
                           *(undefined1 *)(iVar5 + 0x14),3);
        if (((((-1 < iVar3) &&
              (iVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x10) + 8))
                                 ((int *)**(undefined4 **)(iVar5 + 0x10),
                                  *(undefined1 *)(iVar5 + 0x14),1), -1 < iVar3)) &&
             ((*(undefined4 **)(iVar5 + 0x30) == (undefined4 *)0x0 ||
              ((puVar4 = (undefined4 *)**(undefined4 **)(iVar5 + 0x30),
               iVar3 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(iVar5 + 0x34),3), -1 < iVar3 &&
               (iVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x30) + 8))
                                  ((int *)**(undefined4 **)(iVar5 + 0x30),
                                   *(undefined1 *)(iVar5 + 0x34),1), -1 < iVar3)))))) &&
            (*(undefined4 **)(iVar5 + 0x18) != (undefined4 *)0x0)) &&
           (puVar4 = (undefined4 *)**(undefined4 **)(iVar5 + 0x18),
           iVar3 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(iVar5 + 0x1c),3), -1 < iVar3)) {
          (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x18) + 8))
                    ((int *)**(undefined4 **)(iVar5 + 0x18),*(undefined1 *)(iVar5 + 0x1c),1);
        }
        iVar3 = FUN_0c97e968(param_1,piVar1);
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2cbd7144);
          return 0;
        }
      }
    }
    FUN_0ca57f88(piVar1);
  }
  FUN_0ca4ef40(3,0,0x2cbd715c,iVar3,param_4);
  return iVar3;
}



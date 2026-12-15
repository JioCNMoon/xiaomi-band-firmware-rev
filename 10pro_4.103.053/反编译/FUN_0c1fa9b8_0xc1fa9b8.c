// FUN_0c1fa9b8 @ 0xc1fa9b8  (thumb)

int FUN_0c1fa9b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0ca58054(0x18);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    piVar2 = (int *)FUN_0c954ce8(param_2);
    if ((piVar2 == (int *)0x0) || (iRam2010090c = FUN_0c9444a4(0), iRam2010090c == 0)) {
      iVar3 = -0x13;
    }
    else {
      iVar3 = FUN_0c1fab08(param_1);
      piVar1[1] = iVar3;
      iVar3 = FUN_0c1fab28(param_1);
      *piVar1 = iVar3;
      piVar1[2] = 0x2cd7e19c;
      piVar1[5] = *piVar2;
      iVar3 = FUN_0c1fab7c();
      if (-1 < iVar3) {
        iVar3 = FUN_0c1fac94();
        piVar1[3] = iVar3;
        iVar3 = FUN_0c1fab60(param_1);
        piVar1[4] = iVar3;
        if (((((piVar1[1] == 0) || (iVar5 = *piVar1, iVar5 == 0)) || (piVar1[2] == 0)) ||
            ((piVar1[5] == 0 || (piVar1[3] == 0)))) || (iVar3 == 0)) {
          iVar3 = -0x16;
        }
        else {
          iVar3 = FUN_0c1fab48(*(undefined4 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 9));
          if (-1 < iVar3) {
            iVar5 = piVar1[1];
            iVar3 = (*(code *)**(undefined4 **)**(undefined4 **)(iVar5 + 0x10))
                              ((undefined4 *)**(undefined4 **)(iVar5 + 0x10),
                               *(undefined1 *)(iVar5 + 0x14),3);
            if (((((-1 < iVar3) &&
                  (iVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x10) + 8))
                                     ((int *)**(undefined4 **)(iVar5 + 0x10),
                                      *(undefined1 *)(iVar5 + 0x14),1), -1 < iVar3)) &&
                 ((*(undefined4 **)(iVar5 + 0x30) == (undefined4 *)0x0 ||
                  ((puVar4 = (undefined4 *)**(undefined4 **)(iVar5 + 0x30),
                   iVar3 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(iVar5 + 0x34),3), -1 < iVar3
                   && (iVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x30) + 8))
                                         ((int *)**(undefined4 **)(iVar5 + 0x30),
                                          *(undefined1 *)(iVar5 + 0x34),1), -1 < iVar3)))))) &&
                (*(undefined4 **)(iVar5 + 0x18) != (undefined4 *)0x0)) &&
               (puVar4 = (undefined4 *)**(undefined4 **)(iVar5 + 0x18),
               iVar3 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(iVar5 + 0x1c),3), -1 < iVar3)) {
              (**(code **)(*(int *)**(undefined4 **)(iVar5 + 0x18) + 8))
                        ((int *)**(undefined4 **)(iVar5 + 0x18),*(undefined1 *)(iVar5 + 0x1c),1);
            }
            iVar3 = FUN_0c96d95c(param_1,piVar1);
            if (iVar3 == 0) {
              FUN_0ca4ef40(6,0,0x2cbd7068);
              return 0;
            }
          }
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cbd7080,iVar3,param_4);
  FUN_0ca57f88(piVar1);
  return iVar3;
}



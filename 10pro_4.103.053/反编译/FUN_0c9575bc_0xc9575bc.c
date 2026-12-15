// FUN_0c9575bc @ 0xc9575bc  (thumb)

int FUN_0c9575bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar2 = piRam200ebc40;
  if (piRam200ebc40 != (int *)0x200ebc40) {
    do {
      if (param_1 == (undefined4 *)piVar2[2]) {
        if (*(char *)(param_1 + 2) != '\0') {
          FUN_0ca4ef40(3,0,0x2ccea390,0x2ce0da10,0x2ccea2e4,*param_1);
          return 0;
        }
        uVar1 = *(undefined1 *)((int)param_1 + 7);
        piVar5 = (int *)piVar2[3];
        piVar2 = *(int **)(*piVar5 + 0x14);
        uVar6 = (uint)*(byte *)(piVar5 + 1) + *(int *)(*piVar5 + 0xc);
        uVar7 = uVar6 & 0xff;
        iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,uVar7,param_2,param_3);
        if (iVar3 == 0) {
          FUN_0ca4ef40(6,0,0x2cce3800,0x2ce0c474,0x2cce3780,uVar6);
        }
        else {
          iVar4 = (**(code **)(**(int **)(*piVar5 + 0x14) + 4))
                            (*(int **)(*piVar5 + 0x14),uVar7,2,uVar1);
          if (-1 < iVar4) {
            *(undefined1 *)((int)piVar5 + 5) = uVar1;
            return iVar3;
          }
          (**(code **)(**(int **)(*piVar5 + 0x14) + 0x18))(*(int **)(*piVar5 + 0x14),iVar3);
          FUN_0ca4ef40(3,0,0x2cce3824,0x2ce0c474,0x2cce3780,iVar4);
        }
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200ebc40);
  }
  FUN_0ca4ef40(3,0,0x2ccea338,0x2ce0da10,0x2ccea2e4,*param_1);
  return 0;
}



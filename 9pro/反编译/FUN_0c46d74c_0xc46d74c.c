// FUN_0c46d74c @ 0xc46d74c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46d74c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    uVar4 = 0x2c79992d;
LAB_0c46d764:
    FUN_0c06b0e8(3,uVar4,0x2c6eb22e,0x2c79b337);
  }
  else {
    iVar1 = (**(code **)(*(int *)(_FUN_0c46d82c + 0x18) + 0x6c))(param_2,param_3);
    if (iVar1 != 0) {
      if (param_4 == 0) {
LAB_0c46d7b2:
        piVar2 = (int *)FUN_0c1d7e94(0x200d1658);
        if (piVar2 != (int *)0x0) {
          *piVar2 = param_1;
          piVar2[1] = iVar1;
          *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xfe;
          piVar2[2] = param_4;
          for (piVar3 = piRam200d1650; piVar3 != (int *)0x0;
              piVar3 = *(int **)((int)piVar3 + iRam200d164c + 4)) {
            if (iVar1 == *piVar3) {
              piVar3[1] = piVar3[1] + 1;
              return;
            }
          }
          piVar3 = (int *)FUN_0c1d7e94(0x200d164c);
          if (piVar3 == (int *)0x0) {
            FUN_0c06b0e8(3,0x2c69d806,0x2c6eb22e,_FUN_0c46d83c);
            FUN_0c1d7ece(0x200d1658,piVar2);
            FUN_0c1d8498(piVar2);
            return;
          }
          piVar3[2] = 0;
          piVar3[3] = 0;
          *piVar3 = iVar1;
          piVar3[1] = 1;
          return;
        }
        uVar4 = 0x2c79999f;
        goto LAB_0c46d764;
      }
      if ((*(ushort *)(iVar1 + 0xc) != 0) && (*(int *)(iVar1 + 0x10) != 0)) {
        uVar5 = 0;
        do {
          if (param_4 == *(int *)(*(int *)(iVar1 + 0x10) + uVar5 * 4)) goto LAB_0c46d7b2;
          uVar5 = uVar5 + 1;
        } while ((uVar5 & 0xffff) < (uint)*(ushort *)(iVar1 + 0xc));
      }
    }
    FUN_0c06b0e8(3,0x2c799952,0x2c6eb22e,0x2c79b337,param_2,param_3,param_4);
  }
  return;
}



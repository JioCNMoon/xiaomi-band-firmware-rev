// FUN_0c2ffa64 @ 0xc2ffa64  (thumb)

int FUN_0c2ffa64(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  code *pcVar5;
  char acStack_90 [4];
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  short sStack_80;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c6f0b98,0xff,0);
  }
  func_0x0c4349c0(param_2,0,0x60);
  uVar3 = *(ushort *)(param_1 + 0xe) & 0xf;
  if (uVar3 == 4) {
    uVar4 = 0x3000;
  }
  else if (uVar3 == 5) {
    uVar4 = 0x5000;
  }
  else {
    if (uVar3 == 7) {
      *(undefined4 *)(param_2 + 8) = 0x91b6;
      iVar1 = *(int *)(param_1 + 0x10);
      if (((iVar1 == 0) || (*(code **)(iVar1 + 0x10) == (code *)0x0)) ||
         (iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,0x601,acStack_90), iVar1 < 0))
      goto LAB_0c2ffacc;
      *(uint *)(param_2 + 0x18) = iStack_8c * uStack_88;
      iVar1 = 0;
LAB_0c2ffaca:
      *(int *)(param_2 + 0x1c) = iVar1;
      goto LAB_0c2ffacc;
    }
    if (uVar3 == 8) {
      if (param_3 != 0) {
        if (8 < param_3) {
          return -0x28;
        }
        iVar1 = FUN_0c2ffb9c(*(undefined4 *)(param_1 + 0x10),param_2,param_3 + 1);
        if (-1 < iVar1) {
          return iVar1;
        }
        func_0x0c4349c0(param_2,0,0x60);
        return iVar1;
      }
      uVar4 = 0xa1ff;
    }
    else if (*(int *)(param_1 + 0x10) == 0) {
      uVar4 = *(uint *)(param_2 + 8) | 0x4124;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x10) + 8) != 0) {
        *(undefined4 *)(param_2 + 8) = 0x124;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) != 0) {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x92;
      }
      uVar4 = *(uint *)(param_2 + 8);
      uVar2 = *(ushort *)(param_1 + 0xe) & 0xf;
      if ((9U >> uVar2 & 1) == 0) {
        if (uVar2 == 2) {
          *(uint *)(param_2 + 8) = uVar4 | 0x6000;
          if ((((*(int *)(param_1 + 0x10) == 0) ||
               (pcVar5 = *(code **)(*(int *)(param_1 + 0x10) + 0x10), pcVar5 == (code *)0x0)) ||
              (iVar1 = (*pcVar5)(param_1,acStack_90), iVar1 < 0)) || (acStack_90[0] == '\0'))
          goto LAB_0c2ffacc;
          uVar4 = (uint)sStack_80;
          iVar1 = uVar4 * iStack_84 + uStack_88 * ((int)uVar4 >> 0x1f) +
                  (int)((ulonglong)uStack_88 * (ulonglong)uVar4 >> 0x20);
          *(int *)(param_2 + 0x18) = (int)((ulonglong)uStack_88 * (ulonglong)uVar4);
          goto LAB_0c2ffaca;
        }
        uVar4 = uVar4 | 0x2000;
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_2 + 0x1c) = 0;
      }
      else {
        uVar4 = uVar4 | 0x4000;
      }
    }
  }
  *(uint *)(param_2 + 8) = uVar4;
LAB_0c2ffacc:
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x14);
  return 0;
}



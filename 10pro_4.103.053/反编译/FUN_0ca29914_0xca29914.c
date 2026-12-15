// FUN_0ca29914 @ 0xca29914  (thumb)

int FUN_0ca29914(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined4 uStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfa028,0x115,0);
    param_1 = unaff_r4;
    param_2 = unaff_r5;
code_r0x0ca29a82:
    uVar3 = 0xa000;
    *(undefined4 *)(param_2 + 8) = 0xa000;
    goto LAB_0ca2996c;
  }
  func_0x0cbbb510(param_2,0,0x68);
  uVar3 = *(ushort *)(param_1 + 0x10) & 0xf;
  if (uVar3 == 0xc) {
    param_1 = *(int *)(param_1 + 0x20);
    if (param_1 != 0) {
      uVar3 = *(ushort *)(param_1 + 0x10) & 0xf;
      goto LAB_0ca29942;
    }
    FUN_0ca3dfe4(0x2ccfa028,0x11e,0);
code_r0x0ca29ae8:
    iVar1 = FUN_0ca29914(unaff_r8,param_2);
LAB_0ca29a44:
    FUN_0ca10174(unaff_r8);
    if (iStack_7c != 0) {
      FUN_0ca42c48();
    }
    if (-1 < iVar1) {
      return iVar1;
    }
code_r0x0ca29a56:
    func_0x0cbbb510(param_2,0,0x68);
    return iVar1;
  }
LAB_0ca29942:
  switch(uVar3) {
  case 4:
    uVar3 = 0x3000;
    *(undefined4 *)(param_2 + 8) = 0x3000;
    break;
  case 5:
    uVar3 = 0x5000;
    *(undefined4 *)(param_2 + 8) = 0x5000;
    break;
  default:
    if ((*(int *)(param_1 + 0x14) == 0) || ((int)((9U >> uVar3) << 0x1f) < 0)) {
      uVar3 = 0x4000;
      *(undefined4 *)(param_2 + 8) = 0x4000;
      break;
    }
    if (uVar3 != 2) {
      uVar3 = 0x2000;
      *(undefined4 *)(param_2 + 8) = 0x2000;
      break;
    }
    uVar3 = 0x6000;
    *(undefined4 *)(param_2 + 8) = 0x6000;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (pcVar2 = *(code **)(*(int *)(param_1 + 0x14) + 0x10), pcVar2 == (code *)0x0)) break;
    iVar1 = (*pcVar2)(param_1,&uStack_90);
    if ((-1 < iVar1) && ((char)uStack_90 != '\0')) {
      uVar3 = (uint)(short)uStack_80;
      *(int *)(param_2 + 0x20) = (int)((ulonglong)uStack_88 * (ulonglong)uVar3);
      *(uint *)(param_2 + 0x24) =
           uVar3 * iStack_84 + uStack_88 * ((int)uVar3 >> 0x1f) +
           (int)((ulonglong)uStack_88 * (ulonglong)uVar3 >> 0x20);
    }
    goto LAB_0ca29acc;
  case 7:
    uVar3 = 0x9000;
    *(undefined4 *)(param_2 + 8) = 0x9000;
    iVar1 = *(int *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(code **)(iVar1 + 0x10) == (code *)0x0)) break;
    iVar1 = (**(code **)(iVar1 + 0x10))(iVar1,0x601,&uStack_90);
    if (-1 < iVar1) {
      uVar3 = *(uint *)(param_2 + 8);
      *(uint *)(param_2 + 0x20) = iStack_8c * uStack_88;
      *(undefined4 *)(param_2 + 0x24) = 0;
      break;
    }
LAB_0ca29acc:
    uVar3 = *(uint *)(param_2 + 8);
    break;
  case 8:
    if (param_3 == 0) goto code_r0x0ca29a82;
    if (8 < param_3) {
      return -0x28;
    }
    uStack_90 = *(undefined4 *)(param_1 + 0x14);
    iStack_8c = 0;
    uStack_88 = 0;
    iStack_84 = 0;
    uStack_80 = 0;
    iStack_7c = 0;
    uStack_78 = 1;
    iVar1 = FUN_0ca0fa00(&uStack_90);
    unaff_r8 = iStack_8c;
    if (iVar1 < 0) {
      if (iStack_7c != 0) {
        FUN_0ca42c48();
      }
      goto code_r0x0ca29a56;
    }
    if (iStack_8c == 0) {
      FUN_0ca3dfe4(0x2ccfa028,0x6b,0);
      return -0x28;
    }
    if ((*(ushort *)(iStack_8c + 0x10) & 0xf) != 3) goto code_r0x0ca29ae8;
    iVar1 = *(int *)(iStack_8c + 0x14);
    if (param_3 == -1) {
      if (iVar1 != 0) {
        if (*(code **)(iVar1 + 0x80) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x80))(iStack_8c,uStack_80,param_2);
          goto LAB_0ca29a44;
        }
code_r0x0ca29af4:
        if (*(code **)(iVar1 + 0x68) != (code *)0x0) {
          iVar1 = (**(code **)(iVar1 + 0x68))(iStack_8c,uStack_80,param_2);
          goto LAB_0ca29a44;
        }
      }
    }
    else if (iVar1 != 0) goto code_r0x0ca29af4;
    FUN_0ca10174(iStack_8c);
    if (iStack_7c != 0) {
      FUN_0ca42c48();
    }
    iVar1 = -0x26;
    goto code_r0x0ca29a56;
  case 10:
    uVar3 = 0x1000;
    *(undefined4 *)(param_2 + 8) = 0x1000;
  }
LAB_0ca2996c:
  *(uint *)(param_2 + 8) = *(uint *)(param_1 + 0x1c) | uVar3;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x18);
  *(short *)(param_2 + 0xc) = (short)((uint)*(undefined4 *)(param_1 + 0xc) >> 0x10) + 1;
  return 0;
}



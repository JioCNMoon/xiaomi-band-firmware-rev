// FUN_0ca6aef8 @ 0xca6aef8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca6aef8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  if (param_2 == (byte *)0x0) {
    FUN_0ca3dfe4(0x2ccff694,0x97,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = (uint)*param_2;
  if ((int)(uVar3 << 0x1a) < 0) {
    iVar1 = FUN_0ca6682c();
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar1 + 0x84) = uVar2;
      FUN_0ca668c4(iVar1);
    }
    uVar3 = (uint)*param_2;
  }
  if ((uVar3 & 4) == 0) {
    if ((uVar3 & 8) == 0) {
      return 0;
    }
    iVar1 = FUN_0ca66e94(0,auStack_1c);
  }
  else {
    auStack_1c[0] = *(undefined4 *)(param_2 + 4);
    if ((uVar3 & 8) != 0) goto LAB_0ca6af28;
    iVar1 = FUN_0ca66bb8(param_1,auStack_1c);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  if (-1 < (int)((uint)*param_2 << 0x1c)) {
    return 0;
  }
LAB_0ca6af28:
  FUN_0ca66f20(param_1,*(undefined4 *)(param_2 + 8),auStack_1c);
  return 0;
}



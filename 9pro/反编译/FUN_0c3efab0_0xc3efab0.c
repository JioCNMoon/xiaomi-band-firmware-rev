// FUN_0c3efab0 @ 0xc3efab0  (thumb)

uint FUN_0c3efab0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_258 [284];
  undefined1 auStack_13c [16];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [16];
  undefined1 auStack_114 [16];
  undefined1 auStack_104 [16];
  byte bStack_f4;
  float fStack_ec;
  char cStack_e4;
  int iStack_e0;
  undefined4 auStack_dc [40];
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_2 + 0x200) - *(int *)(param_2 + 0x1fc) !=
      *(int *)(param_1 + 0x200) - *(int *)(param_1 + 0x1fc)) {
    return 0;
  }
  func_0x0c4349f0(auStack_258,param_2 + 0xd8,0x11c);
  func_0x0c4349f0(auStack_13c,auStack_258);
  iVar1 = FUN_0c3ef2f8(param_1 + 0xd8,auStack_13c);
  if ((((iVar1 != 0) &&
       (iVar1 = FUN_0c3ef2ac(*(undefined4 *)(param_1 + 0xe8),uStack_12c), iVar1 != 0)) &&
      (iVar1 = FUN_0c3ef2ac(*(undefined4 *)(param_1 + 0xec),uStack_128), iVar1 != 0)) &&
     (((iVar1 = FUN_0c3ef2f8(param_1 + 0xf0,auStack_124), iVar1 != 0 &&
       (iVar1 = FUN_0c3ef2f8(param_1 + 0x100,auStack_114), iVar1 != 0)) &&
      (iVar1 = FUN_0c3ef2f8(param_1 + 0x110,auStack_104), iVar1 != 0)))) {
    if (((((*(byte *)(param_1 + 0x120) ^ bStack_f4) & 3) == 0) &&
        (((uint)*(byte *)(param_1 + 0x120) << 0x1b) >> 0x1f == ((uint)bStack_f4 << 0x1b) >> 0x1f))
       && ((*(char *)(param_1 + 0x130) == cStack_e4 &&
           ((*(int *)(param_1 + 0x134) == iStack_e0 &&
            (uVar2 = FUN_0c3ec940(param_1 + 0x1e0,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24)
            , uVar2 != 0)))))) {
      if (fStack_ec == *(float *)(param_1 + 0x128)) goto LAB_0c3efb08;
      if (NAN(*(float *)(param_1 + 0x128))) {
        uVar2 = (uint)NAN(fStack_ec);
        goto LAB_0c3efb08;
      }
    }
  }
  uVar2 = 0;
LAB_0c3efb08:
  iVar1 = param_1 + 0x138;
  puVar3 = auStack_dc;
  do {
    if (uVar2 == 0) break;
    uVar2 = FUN_0c3ec940(iVar1,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4]);
    iVar1 = iVar1 + 0x14;
    puVar3 = puVar3 + 5;
  } while (iVar1 != param_1 + 0x1d8);
  if (((!NAN(*(float *)(param_1 + 0x1d8))) || (!NAN(fStack_3c))) && (uVar2 != 0)) {
    if (fStack_3c == *(float *)(param_1 + 0x1d8)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  if ((!NAN(*(float *)(param_1 + 0x1dc))) || (!NAN(fStack_38))) {
    if (uVar2 == 0) {
      return 0;
    }
    if (fStack_38 == *(float *)(param_1 + 0x1dc)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  if (uVar2 != 0) {
    if (*(int *)(param_1 + 0x200) == *(int *)(param_1 + 0x1fc)) {
      return uVar2;
    }
    uVar4 = 0;
    while( true ) {
      if ((uint)(*(int *)(param_1 + 0x200) - *(int *)(param_1 + 0x1fc) >> 2) <= uVar4) {
        return uVar2;
      }
      iVar1 = FUN_0c3efab0(*(undefined4 *)(*(int *)(param_1 + 0x1fc) + uVar4 * 4),
                           *(undefined4 *)(*(int *)(param_2 + 0x1fc) + uVar4 * 4));
      if (iVar1 == 0) break;
      uVar4 = uVar4 + 1;
    }
  }
  return 0;
}



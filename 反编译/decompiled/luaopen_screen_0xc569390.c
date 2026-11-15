/* luaopen_screen @ 0xc569390 */

/* WARNING: Removing unreachable block (ram,0x0c5694a4) */
/* WARNING: Removing unreachable block (ram,0x0c5694da) */
/* WARNING: Removing unreachable block (ram,0x0c5694dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void luaopen_screen(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int unaff_r7;
  char in_ZR;
  undefined8 uVar4;
  undefined4 in_stack_00000230;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  
  puVar1 = puRam0c5695b4;
  if (in_ZR == '\0') {
    *_DAT_0c5693a4 = 0x11;
    return;
  }
  if (in_ZR == '\0') {
    uStack_24 = (uint)*(byte *)(unaff_r7 + 8);
    uStack_20 = 0xc569748;
    param_5 = param_5 + 1;
    if ((*(char *)(puRam0c5695b4 + 4) == '\0') && (param_3 != 0)) {
      puRam0c5695b4[1] = param_2;
      puVar1[2] = in_stack_00000230;
      *(undefined1 *)puVar1 = 0x11;
      puVar1[3] = param_5;
      *(undefined1 *)(puVar1 + 4) = 1;
      uVar4 = func_0x0c1316b8(0);
      *(undefined8 *)(puVar1 + 6) = uVar4;
      func_0x0c142034(1,puVar1 + 8);
    }
    puVar2 = puRam0c5695b4;
    if (puVar1[1] != param_2) {
      puVar1[3] = param_5;
      uStack_68 = *puVar2;
      iStack_64 = puVar2[1];
      uStack_60 = puVar2[2];
      uStack_5c = puVar2[3];
      uStack_58 = puVar2[4];
      uStack_54 = puVar2[5];
      uStack_50 = puVar2[6];
      uStack_4c = puVar2[7];
      iStack_48 = puVar2[8];
      uStack_44 = puVar2[9];
      uStack_40 = puVar2[10];
      uStack_3c = puVar2[0xb];
      iStack_38 = puVar2[0xc];
      uStack_34 = puVar2[0xd];
      uStack_30 = puVar2[0xe];
      uStack_2c = puVar2[0xf];
      func_0x0c142034(1,&iStack_38);
      if ((2 < iStack_38 - iStack_48) || (iStack_64 == 0)) {
        iStack_6c = iStack_64;
        uStack_70 = uStack_60;
        uStack_74 = uStack_5c;
        func_0x0c9e44d0(0x23,extraout_r1,uStack_50,uStack_4c,iStack_38 - iStack_48,&uStack_74,3);
        *(undefined1 *)(puVar1 + 4) = 0;
      }
      if (param_3 != 0) {
        puVar1[1] = param_2;
        puVar1[2] = in_stack_00000230;
        puVar1[3] = param_5;
        *(undefined1 *)puVar1 = 1;
        *(undefined1 *)(puVar1 + 4) = 1;
        uVar4 = func_0x0c1316b8(0);
        uVar3 = uRam0c5695b8;
        *(undefined8 *)(puVar1 + 6) = uVar4;
        func_0x0c142034(1,uVar3);
      }
    }
  }
  return;
}


// FUN_0c51bf08 @ 0xc51bf08  (thumb)

undefined4 FUN_0c51bf08(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [260];
  
  if (bRam20118268 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)0x2011826c;
    do {
      iVar4 = func_0x0c4c91a0(param_1);
      func_0x0c4c9520(iVar4,0,0x80);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      func_0x0c4c8980(auStack_128,0,0x100);
      func_0x0c4c8980(auStack_148,0,0x20);
      FUN_0c12a8bc(auStack_148,0x20,0x2cb75ab0,*puVar6);
      FUN_0c9fe910(0x2cbc53b0,auStack_148,auStack_128,0x100);
      iVar1 = FUN_0c175e18(auStack_128);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cbc5348,0x2cb8629c,0x2cd2d548);
LAB_0c51bfde:
        FUN_0c130d20(3,0x2cbc5400,0x2cb8629c,0x2cd2d568);
        func_0x0c4c7e88(param_1,iVar4);
        func_0x0c4c7aa8(iVar4);
        return 0xffffffff;
      }
      iVar2 = FUN_0c1760c8(iVar1,0x2cbc5368);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbc5374,0x2cb8629c,0x2cd2d548);
        png_set_keep_unknown_chunks(iVar1);
        goto LAB_0c51bfde;
      }
      uVar3 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x10));
      png_set_keep_unknown_chunks(iVar1);
      func_0x0c4c7f10(iVar4,uVar3);
      aod_alarm_cb(uVar3);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < (int)(uint)bRam20118268);
  }
  return 1;
}



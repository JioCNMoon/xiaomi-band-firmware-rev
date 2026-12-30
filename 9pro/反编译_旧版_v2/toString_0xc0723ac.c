// toString @ 0xc0723ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c072584) */
/* WARNING: Removing unreachable block (ram,0x0c072476) */
/* WARNING: Removing unreachable block (ram,0x0c07242e) */
/* WARNING: Removing unreachable block (ram,0x0c07243c) */
/* WARNING: Removing unreachable block (ram,0x0c07257c) */
/* WARNING: Removing unreachable block (ram,0x0c072562) */

undefined4 toString(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [44];
  undefined1 auStack_b4 [21];
  undefined1 auStack_9f [32];
  undefined1 auStack_7f [21];
  undefined1 auStack_6a [51];
  undefined1 auStack_37 [23];
  int iStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  pcVar2 = *(code **)(param_3 + 8);
  if ((pcVar2 == (code *)0x0) || (pcVar2 == (code *)&UNK_0c0f23ad)) {
    func_0x0c4a9e1c();
    if (param_1 != 0x41) {
      func_0x0c0020c0(0x400000);
      uVar3 = 0xc072401;
      FUN_0c064b8a(0x2c5d9eb1,0xd9,0);
      iStack_20 = param_1;
      uStack_1c = uVar3;
      if (cRam200b8425 == '\0') {
        cRam200b8425 = '\x01';
        FUN_0c06b0e8(0,0x2c5e64e9,0xb);
        func_0x0c03b094(0,auStack_f0);
        func_0x0c4791a4();
        if (iRam200afb14 == 0) {
          func_0x0c09ed50();
          func_0x0c45f3f0(0x2c7d0bdf);
          func_0x0c45f3f0(0x2c5e441e);
        }
      }
      FUN_0c06b0e8(0,0x2c5e652f,0xb);
      FUN_0c06b0e8(0,0x2c5e653e);
      func_0x0c03acec();
      FUN_0c06b3dc();
      FUN_0c0683b0(auStack_b4);
      FUN_0c06b0e8(0,0x2c5d92f5,auStack_b4,auStack_9f,auStack_7f,auStack_6a,auStack_37);
      func_0x0c03b094(0,auStack_100);
      FUN_0c06e72c(auStack_100,auStack_e0);
      func_0x0c497bd8(auStack_e0);
      uVar3 = content_type(auStack_e0,0x200b7db4);
      FUN_0c06b0e8(0,0x2c5e655b,uVar3);
      func_0x0c0020c0(0x2210000);
      func_0x0c434c90();
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c03bacc();
      do {
        WaitForInterrupt();
      } while( true );
    }
    func_0x0c0020c0(0x1000000);
    uStack_14 = 0;
    puStack_18 = &UNK_0c0f0021;
    func_0x0c03d3ec(0x200b7d98,extraout_r1,1000000,0);
  }
  else {
    (*pcVar2)(param_1,param_2,0);
  }
  return 0;
}



// pause_label @ 0xc3b3338  (FUN_0c3a2658)

void pause_label(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  undefined1 uStack_20;
  
  iVar2 = func_0x0c3b3a68();
  if (-1 < iVar2) {
    func_0x0c4c8980(auStack_38,0,0x20);
    uStack_20 = *(undefined1 *)(param_1 + 0x21);
    auStack_38[0] = 0x10;
    func_0x0c2297a0(iVar2,auStack_38,uRam2cd46490);
    uVar1 = auStack_38[0];
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    func_0x0c141fe0(0,&uStack_48);
    func_0x0c130d20(6,0x2cb79a10,0x2cb79840,uVar1,uStack_48,uStack_44,uStack_20);
  }
  return;
}



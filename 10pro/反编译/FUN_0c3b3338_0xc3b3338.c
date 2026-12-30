// FUN_0c3b3338 @ 0xc3b3338  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b3338(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [24];
  undefined1 uStack_20;
  
  iVar2 = FUN_0c3b3a68();
  if (-1 < iVar2) {
    func_0x0c4c8980(auStack_38,0,0x20);
    uStack_20 = *(undefined1 *)(param_1 + 0x21);
    auStack_38[0] = 0x10;
    FUN_0c2297a0(iVar2,auStack_38,uRam2cd46490);
    uVar1 = auStack_38[0];
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    FUN_0c130d20(6,_FUN_0c3b33a8,0x2cb79840,uVar1,uStack_48,uStack_44,uStack_20);
  }
  return;
}



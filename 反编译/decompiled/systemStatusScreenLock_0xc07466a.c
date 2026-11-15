/* systemStatusScreenLock @ 0xc07466a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 systemStatusScreenLock(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c0c8064(0x43,_DAT_0c0746b4,_DAT_0c0746b0,0x2a6);
  uVar3 = *_DAT_0c0746b8;
  pcVar2 = *(code **)(unaff_r4 + 8);
  iVar1 = func_0x0c0742d8(1,uVar3,*(undefined2 *)(unaff_r4 + 2));
  if ((iVar1 != 0) && (pcVar2 != (code *)0x0)) {
    (*pcVar2)(uVar3,iVar1);
  }
  return 0;
}


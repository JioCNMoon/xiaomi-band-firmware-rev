// __ci__ @ 0xc641df9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ci__(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_30 [8];
  char acStack_28 [8];
  char acStack_20 [12];
  
  func_0x0c596e18(param_1 + 0x24,0,0x100);
  func_0x0c9005fc(acStack_20,2);
  uVar3 = _DAT_0c641eb8;
  *(bool *)(param_1 + 0x24) = acStack_20[0] == '\x02';
  func_0x0c54c588(_DAT_0c641ebc,param_1 + 0x25,uVar3);
  uVar3 = _DAT_0c641ec0;
  *(undefined1 *)(param_1 + 0x124) = 0;
  iVar2 = func_0x0c54c948(uVar3);
  func_0x0c9005fc(acStack_28,9);
  func_0x0c9005fc(acStack_30,4);
  if (iVar2 == 0) {
    if (acStack_28[0] == '\0') {
      uVar1 = 0;
      if (acStack_30[0] == '\x01') {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x124) = uVar1;
  *(undefined1 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  uVar1 = func_0x0c8a60b8();
  *(undefined1 *)(param_1 + 0x324) = uVar1;
  iVar2 = func_0x0c8a60d0();
  *(int *)(param_1 + 0x328) = iVar2;
  uVar4 = func_0x0ca9d338(iVar2 * 0xf);
  func_0x0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uRam0c641eb0,uRam0c641eb4);
  uVar3 = func_0x0ca9d9fc();
  *(undefined4 *)(param_1 + 0x32c) = uVar3;
  return;
}



// FUN_0c47d688 @ 0xc47d688  (thumb)

void FUN_0c47d688(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c4c8310(param_1);
  iVar1 = FUN_0c47a43c();
  uRam20111568 = 0;
  func_0x0c4c89d0(0x20111528,iVar1,0x38);
  uRam20111560 = *(undefined1 *)(iVar1 + 0x28);
  uRam2011156c = 0;
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0x280004;
  (*pcRam200eb6e4)(auStack_44);
  return;
}



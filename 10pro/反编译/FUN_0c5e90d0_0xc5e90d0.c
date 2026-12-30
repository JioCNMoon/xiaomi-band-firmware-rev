// FUN_0c5e90d0 @ 0xc5e90d0  (thumb)

void FUN_0c5e90d0(void)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = (code *)*puRam200eb688;
  uVar1 = FUN_0c5e0db4();
  (*pcVar2)(uVar1,1);
  FUN_0c9b6f1c(1);
  FUN_0c9d9860(0x53000c);
  FUN_0c9d9860(0x53000d);
  FUN_0c9d9860(0x53000e);
  if (iRam200de32c != 0) {
    FUN_0c130d20(6,0x2cbf8ed8,0x2cbf71b0,0x2cd43428,iRam200de32c);
    func_0x0c4c8c08(iRam200de32c);
    iRam200de32c = 0;
  }
  if (iRam200de334 != 0) {
    FUN_0c130d20(6,0x2cbf8ed8,0x2cbf71b0,0x2cd43428,iRam200de334);
    func_0x0c4c8c08(iRam200de334);
  }
  func_0x0c4c8980(0x200de320,0,0x40);
  return;
}



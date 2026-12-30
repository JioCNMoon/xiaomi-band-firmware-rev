// FUN_0c4a8544 @ 0xc4a8544  (thumb)

void FUN_0c4a8544(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c91b0();
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[2],*(undefined4 *)*unaff_r4,0xe,0);
  uVar1 = uRam20113138;
  uVar2 = FUN_0c125c38(0x2cbad980);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = uRam20113138;
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar1,uVar2,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c8830(uRam20113138,1,0);
  }
  else {
    func_0x0c4c8830(uRam20113138,3,0);
  }
  *(undefined1 *)((int)unaff_r7 + 2) = 0x99;
  *(undefined2 *)unaff_r7 = 0x9999;
  func_0x0c4c8a70(uRam20113138,*unaff_r7,0);
  func_0x0c4c8420(uRam20113138,0x130);
  func_0x0c4c8ef0(uRam20113138,*(undefined4 *)(*unaff_r4 + 8),0xe,0);
  return;
}



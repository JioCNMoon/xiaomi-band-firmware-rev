// FUN_0c4a47b0 @ 0xc4a47b0  (thumb)

void FUN_0c4a47b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined1 auStack_68 [68];
  
  cRam20112dc8 = '\0';
  func_0x0c4c7eb8(uRam20112df4);
  func_0x0c4c8628(uRam20112df4,0x150,0x200007d1);
  func_0x0c4c8af8(uRam20112df4,0x89,0);
  uVar1 = uRam20112df4;
  func_0x0c4c89c0(uRam20112df4,0x14,0);
  func_0x0c4c7c60(uVar1,0x14,0);
  func_0x0c4c80a0(uVar1,0x14,0);
  func_0x0c4c93c0(uVar1,0x14,0);
  func_0x0c4c80a0(uRam20112df4,9,0);
  func_0x0c4c93c0(uRam20112df4,0,0);
  func_0x0c4c91b0(uRam20112df4,0x10);
  func_0x0c4c9188(uRam20112df4,2,0,0x61);
  func_0x0c4c7eb8(uRam20112df0);
  func_0x0c4c8628(uRam20112df0,0x150,0x200007d1);
  func_0x0c4c9188(uRam20112df0,9,0,0);
  func_0x0c4c91b0(uRam20112df0,0x10);
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c3ff898(uRam20112de8,0x2010cf34,0xff,0);
  func_0x0c4c8628(uRam20112de8,0x17c,0x200007d1);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,iRam20112dd4 + 0xf);
  func_0x0c4c9490(uRam20112de8,auStack_68);
  func_0x0c4c8830(uRam20112de8,2,0);
  func_0x0c4c8bf8(uRam20112de8,0);
  func_0x0c4c9188(uRam20112de8,2,0,0);
  FUN_0c3ff898(uRam20112de4,0x2010cef8,0xff,0);
  func_0x0c4c8628(uRam20112de4,0x17c,0x200007d1);
  uVar1 = uRam20112de4;
  if (*(char *)(iRam20112dd4 + 0x50) == '\x02') {
    uVar2 = FUN_0c125c38(uRam2cd1a658);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8a70(uRam20112de4,0xaaaaaa,0);
  }
  else if (*(char *)(iRam20112dd4 + 0x50) == '\0') {
    uVar2 = FUN_0c125c38(0x2cbace64);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8a70(uRam20112de4,0xaaaaaa,0);
  }
  func_0x0c4c8830(uRam20112de4,2,0);
  func_0x0c4c8bf8(uRam20112de4,0);
  func_0x0c4c8ef0(uRam20112de4,uRam20112de8,0xe,0,8);
  uVar1 = uRam20112de0;
  uVar2 = uRam2cd1a654;
  if (*(char *)(iRam20112dd4 + 0x50) != '\x02') {
    if (*(char *)(iRam20112dd4 + 0x50) != '\0') goto LAB_0c4a4932;
    uVar2 = 0x2cbae9cc;
  }
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c988688(uVar1,0x2cb417c4,uVar2);
LAB_0c4a4932:
  func_0x0c4c8628(uRam20112de0,0xf0,0x60);
  uStack_74 = CONCAT13(uStack_74._3_1_,0x1f0000);
  uStack_74 = CONCAT22(uStack_74._2_2_,0x1f1f);
  FUN_0c988510(uRam20112de0,uStack_74);
  func_0x0c4c8ef0(uRam20112de0,uRam20112df4,0xe,0,8);
  FUN_0c9885b4(uRam20112de0,0xffffff);
  uVar1 = uRam20112de0;
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  uVar1 = uRam20112ddc;
  uVar2 = FUN_0c125c38(0x2cbace78);
  FUN_0c988688(uVar1,0x2cb417c4,uVar2);
  func_0x0c4c8628(uRam20112ddc,0xf0,0x60);
  uStack_7c = CONCAT13(uStack_7c._3_1_,0x1f0000);
  uStack_7c = CONCAT22(uStack_7c._2_2_,0x1f1f);
  FUN_0c988510(uRam20112ddc,uStack_7c);
  FUN_0c9885b4(uRam20112ddc,0xffffff);
  uVar1 = uRam20112ddc;
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar1,uVar2);
  func_0x0c4c8ef0(uRam20112ddc,uRam20112de0,0xe,0,8);
  func_0x0c4c8090(uRam20112df4);
  iVar3 = func_0x0c4c79b0(uRam20112df4);
  if ((0x89 < iVar3) && (cRam20112dc8 == '\0')) {
    cRam20112dc8 = 1;
    func_0x0c4c93c0(uRam20112dd8,0x14);
    return;
  }
  return;
}



//  @ 0xc0d0c24  (thumb)

void FUN_0c0d0c24(ushort param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r7;
  byte *unaff_r9;
  int unaff_r11;
  undefined8 uVar6;
  
  iVar1 = func_0x0c068350(unaff_r4 + (uint)param_1,0x400 - (uint)param_1,0x2c63a550,&UNK_0c080810);
  uVar5 = (uint)param_1 + iVar1 & 0xffff;
  func_0x0c06b0e8(0,0x2c746389,uVar5);
  uVar6 = func_0x0c2fe30c((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x417,0x1b6);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    uVar4 = 0x2c63a55f;
LAB_0c0d0c68:
    func_0x0c06b0e8(3,uVar4);
  }
  else {
    iVar2 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
    if (0x100000U - iVar2 < uVar5) {
      *unaff_r9 = *unaff_r9 == 0;
      iVar2 = func_0x0c417d3a(0x2c63c550);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c63a576);
      }
      func_0x0c2fdba4(iVar1);
      iVar1 = func_0x0c2fe30c((uint)*unaff_r9 * 0x19 + 0x200a08b0,0x427,0x1b6);
      if (iVar1 < 0) {
        uVar4 = 0x2c63a5a0;
        goto LAB_0c0d0c68;
      }
    }
    uVar3 = func_0x0c2ff0fc(iVar1);
    if (uVar5 != uVar3) {
      func_0x0c06b0e8(3,0x2c63a5b7);
    }
    func_0x0c2fdba4(iVar1);
  }
  func_0x0c070790();
  uVar5 = *(int *)(unaff_r7 + 0x1c) * 1000;
  func_0x0c486a24(uVar5 + 99,unaff_r11 * 1000 + (uint)(0xffffff9c < uVar5),100,0);
  func_0x0c0426ac(1,0x200ba230,&UNK_0c150739,0);
  return;
}



//  @ 0xc2777f8  (thumb)

void FUN_0c2777f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  uint unaff_r11;
  
  uVar6 = *(ushort *)(param_4 + 2) / unaff_r11;
  unaff_r7[2] = uVar6;
  uVar1 = func_0x0c0645fa(0x2c6b0f4d,param_2,uVar6);
  func_0x0c068350(unaff_r7 + 0xe,0x20,uVar1,unaff_r7[2]);
  func_0x0c1e3e08();
  FUN_0c271064();
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200ba28c,0xff);
  uVar2 = func_0x0c0645e0(0x2c6b895c);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1c303a(uVar1,0xff999999);
  func_0x0c1bafe2(uVar1,2);
  FUN_0c271064(uVar1);
  uVar1 = func_0x0c1debbc();
  func_0x0c2eee14(uVar1,0x200c90a8,0xff);
  func_0x0c1bafe2(uVar1,2);
  FUN_0c271064(uVar1);
  uVar2 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x10),1);
  uVar3 = func_0x0c25aa68(*(undefined1 *)(unaff_r7[3] + 0x12));
  unaff_r7[0x16] = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x17);
  uVar3 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,uVar3);
  func_0x0c068350(unaff_r7 + 0x16,0x3f,uVar3,uVar2);
  func_0x0c1e3e08(uVar1,unaff_r7 + 0x16);
  func_0x0c1c30aa(uVar1);
  uVar6 = *(uint *)(unaff_r4 + 0x3c);
  func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar5 = *(int *)(*unaff_r7 + 8);
  if ((uVar6 & 0xffff) == 0) {
    unaff_r7[3] = iVar5;
    puVar4 = (undefined1 *)func_0x0c06683a(iVar5,0x2c6bbb61);
    iVar5 = unaff_r7[3];
    if (puVar4 != (undefined1 *)0x0) {
      puVar4[-1] = 0;
      puVar4 = puVar4 + -1;
    }
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar5,3);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0x2c;
    }
  }
  else {
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar5,4);
  }
  func_0x0c27ab2c();
  return;
}



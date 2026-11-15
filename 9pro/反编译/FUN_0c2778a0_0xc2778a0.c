//  @ 0xc2778a0  (thumb)

void FUN_0c2778a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r5;
  int *unaff_r7;
  
  unaff_r7[0x16] = unaff_r5;
  func_0x0c4349c0(unaff_r7 + 0x17);
  uVar1 = func_0x0c0645fa(0x2c6b8997,0x2c6b8988,param_1);
  func_0x0c068350(unaff_r7 + 0x16,0x3f,uVar1);
  func_0x0c1e3e08();
  func_0x0c1c30aa();
  uVar4 = *(uint *)(unaff_r4 + 0x3c);
  func_0x0c06b0e8(6,0x2c6bbb16,0x2c6bf31a,0x2c6bc83d);
  iVar3 = *(int *)(*unaff_r7 + 8);
  if ((uVar4 & 0xffff) == 0) {
    unaff_r7[3] = iVar3;
    puVar2 = (undefined1 *)func_0x0c06683a(iVar3,0x2c6bbb61);
    iVar3 = unaff_r7[3];
    if (puVar2 != (undefined1 *)0x0) {
      puVar2[-1] = 0;
      puVar2 = puVar2 + -1;
    }
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar3,3);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x2c;
    }
  }
  else {
    FUN_unresolved(0x2c6bbb6e,0x2c6b2c46,iVar3,4);
  }
  func_0x0c27ab2c();
  return;
}



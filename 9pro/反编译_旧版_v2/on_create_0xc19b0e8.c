// on_create @ 0xc19b0e8  (thumb)

void on_create(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c06b0e8(6,0x2c675402,0x2c674cc0,param_3 * param_4);
  iVar5 = unaff_r4[1];
  for (iVar4 = *unaff_r4 + 1; iVar5 != iVar4 + -1; iVar4 = iVar4 + 0xc) {
    iVar3 = iVar4;
    if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar4 + 7);
    }
    func_0x0c06b0e8(6,0x2c675414,0x2c674cc0,iVar3);
  }
  if (unaff_r5 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c675459;
  }
  else {
    func_0x0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),0xb,*(undefined4 *)(unaff_r7 + 0x14));
    uVar1 = 7;
    uVar2 = 0x2c675423;
  }
  func_0x0c06b0e8(uVar1,uVar2,0x2c674cc0);
  FUN_0c187518(unaff_r7 + 0x14);
  return;
}



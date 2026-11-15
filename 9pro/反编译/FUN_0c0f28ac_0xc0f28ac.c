//  @ 0xc0f28ac  (thumb)

undefined4 FUN_0c0f28ac(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c0f0ec0(0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c071170(iVar1 * 0xf0);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c647bc8,0x2c7439c5,0x2c649af1);
    }
    else {
      FUN_0c0f0ec0(iVar2,iVar1);
      iVar4 = iVar2;
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        if (((*(uint *)(iVar4 + 0x4c) & 0x201f00) == 0x200400) &&
           (iVar3 = func_0x0c06674e(iVar4,param_1,6), iVar3 == 0)) {
          func_0x0c06b0e8(6,0x2c647c45,0x2c7439c5,0x2c649af1);
          iVar1 = 0;
          goto LAB_0c0f2956;
        }
        iVar4 = iVar4 + 0xf0;
      }
      iVar1 = -1;
LAB_0c0f2956:
      func_0x0c070790(iVar2);
      if (iVar1 == 0) {
        if (param_4 == 2) {
          func_0x0c06b0e8(4,0x2c647c68,0x2c7439c5,0x2c649bf0);
          return 0xffffffff;
        }
        if (param_4 == 0) {
          func_0x0c06b0e8(4,0x2c647c93,0x2c7439c5,0x2c649bf0);
          return 0;
        }
      }
    }
  }
  iVar1 = snapshot_create_qrcode(2,0x14);
  func_0x0c4349f0(iVar1 + 4,param_1,6);
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  *(undefined1 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  *(char *)(iVar1 + 0x10) = (char)param_4;
  FUN_0c0f23e8(iVar1);
  return 0;
}



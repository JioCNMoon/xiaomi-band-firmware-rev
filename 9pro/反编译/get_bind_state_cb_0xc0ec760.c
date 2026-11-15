// get_bind_state_cb @ 0xc0ec760  (thumb)

void get_bind_state_cb(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar4;
  int unaff_r9;
  
  iVar4 = unaff_r6 + (uint)*(ushort *)(unaff_r7 + 0xb);
  if (param_1 == 0) {
    func_0x0c0f14ac(iVar4);
  }
  else {
    func_0x0c06b0e8(6,0x2c643037,0x2c7439c5,0x2c646001);
    if ((unaff_r9 != 0) && (iVar4 != 0)) {
      iVar1 = func_0x0c071170(0x200);
      if (iVar1 != 0) goto LAB_0c0ec7b8;
      uVar3 = 0x2e3;
      while( true ) {
        func_0x0c064b8a(0x2c64304b,uVar3,0);
LAB_0c0ec7b8:
        puVar2 = (undefined2 *)func_0x0c071170(unaff_r9 + 2);
        if (puVar2 != (undefined2 *)0x0) break;
        uVar3 = 0x2e5;
      }
      *puVar2 = (short)unaff_r9;
      func_0x0c4349f0(puVar2 + 1,iVar4);
      *unaff_r7 = 4;
      unaff_r7[1] = puVar2;
      iVar4 = func_0x0c3b5020(7,9);
      func_0x0c070790(puVar2);
      if (iVar4 != 0) {
        func_0x0c454e8c(iVar1,iVar4);
      }
      func_0x0c070790(iVar1);
    }
  }
  func_0x0c0f0790();
  return;
}



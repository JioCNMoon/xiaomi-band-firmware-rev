/* SQRT2 @ 0xc4061e8 */

undefined4 SQRT2(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *unaff_r6;
  
  iVar2 = func_0x0c21bd80(uRam0c405db4);
  if (iVar2 == 0) {
    func_0x0c130d74(3,uRam0c405db8,uRam0c405d94,uRam0c405d88);
    iVar2 = func_0x0c9e0c18();
    if (iVar2 == 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    func_0x0c31b99c(0x31,uVar3,0);
    uVar1 = uRam0c405dbc;
    uVar3 = uRam0c405db4;
    *unaff_r6 = 2;
    func_0x0c223bd8(uVar3,uVar1,0x3c28,0);
  }
  else {
    func_0x0c130d74(3,uRam0c406168,uRam0c405d94,uRam0c405d88);
    func_0x0c223d70(uRam0c40616c);
  }
  func_0x0c52b074(0);
  return 0;
}


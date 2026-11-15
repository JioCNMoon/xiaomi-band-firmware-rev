//  @ 0xc0cfa70  (thumb)

bool FUN_0c0cfa70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [184];
  
  func_0x0c0a58d8(auStack_e0);
  iVar1 = func_0x0c484ee4(auStack_d8,0x10,0x2c6399e7);
  if ((iVar1 == 0) && (iVar1 = func_0x0c484ee4(auStack_cc,0x10,0x2c639be8), iVar1 == 0)) {
    iVar1 = func_0x0c4848d8(auStack_d8);
    uStack_dc = iVar1 + 7U >> 3;
    iVar1 = FUN_0c0a58fc(auStack_e0);
    if (iVar1 == 0) {
      iVar1 = func_0x0c0a94b8(auStack_e0,6,0x20,param_1,param_2);
      goto LAB_0c0cfab0;
    }
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar2;
    uVar3 = 0x2c639c07;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar4 = *puVar2;
    uVar3 = 0x2c639bee;
  }
  func_0x0c06b0e8(4,uVar3,uVar4,iVar1);
LAB_0c0cfab0:
  func_0x0c0a60d0(auStack_e0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c639c21,*puVar2,iVar1);
    FUN_0c0a1808(0x2c5e96c2,param_2,0x100);
  }
  return iVar1 == 0;
}



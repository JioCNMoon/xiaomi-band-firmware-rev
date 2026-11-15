//  @ 0xc42a370  (thumb)

int FUN_0c42a370(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_68;
  undefined1 auStack_64 [64];
  
  iVar3 = *param_3;
  uVar4 = *(undefined4 *)(param_3[1] + 0x1c);
  uVar1 = func_0x0c261ac4(uVar4,iVar3);
  if (iVar3 == 0x11) {
    uVar1 = func_0x0c0645e0(0x2c76bc66);
  }
  else {
    uVar1 = func_0x0c260900(uVar1,iVar3,9);
  }
  puVar2 = &uStack_68;
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c2627f0(uVar4,iVar3,puVar2,0x40);
  if ((uStack_68 & 0xff) == 0) {
    puVar2 = (uint *)0x0;
  }
  if (param_2 == 0) {
    param_2 = func_0x0c1f02b4(param_1);
    func_0x0c1f5ad4(param_2,0,uVar1,puVar2,0,0,0);
  }
  else {
    func_0x0c1f6ab8(param_2,uVar1);
    func_0x0c1f6acc(param_2,puVar2);
  }
  func_0x0c1f67f8(param_2,2);
  return param_2;
}



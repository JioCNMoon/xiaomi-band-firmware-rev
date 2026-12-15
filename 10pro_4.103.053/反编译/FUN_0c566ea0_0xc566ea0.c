// FUN_0c566ea0 @ 0xc566ea0  (thumb)

void FUN_0c566ea0(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [188];
  undefined8 uStack_18;
  
  if ((param_2 == 0x2cdbc314) && (*param_4 == '\a')) {
    func_0x0c596e18(auStack_e0,0,200);
    uStack_18 = 0x1fffffffffffffff;
    auStack_e0[0] = 6;
    func_0x0c595e30(auStack_d4,0x201041a4,0x7c);
    uVar2 = (uint)uRam2cdbc2a0;
    iVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_e0,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    FUN_0ca4ef40(6,0,0x2cc30c5c,0x2cc30c3c,iVar1);
    return;
  }
  return;
}



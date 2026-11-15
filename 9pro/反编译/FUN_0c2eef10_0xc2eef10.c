//  @ 0xc2eef10  (thumb)

void FUN_0c2eef10(code *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_74;
  undefined *puStack_70;
  int iStack_68;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  
  if (cRam200d29cb == '\0') {
    func_0x0c3c8980(&UNK_0c36eb79);
    func_0x0c09993c(uRam200c8d8c,0x200d3000);
    cRam200d29cb = '\x01';
  }
  if (iRam200d296c == 0) {
    uVar1 = func_0x0c210038();
    iVar2 = func_0x0c1bef90(0x2c6effbc,uVar1);
    func_0x0c1be908();
    func_0x0c1bafe2(iVar2,2,0,0);
    func_0x0c1c1158(iVar2,&UNK_0c36e415,0,0);
    func_0x0c1be9dc(iVar2,0xc);
    func_0x0c1baf58(iVar2,0x150,0x27d1);
    uVar1 = func_0x0c1deba0(iVar2);
    func_0x0c1bafe2(uVar1,2,0,0);
    iRam200d296c = iVar2;
  }
  else {
    if (*(code **)(iRam200d296c + 0x40) != (code *)0x0) {
      (**(code **)(iRam200d296c + 0x40))(iRam200d296c,1);
    }
    func_0x0c1c2cf2(iRam200d296c);
  }
  if (param_3 == 0) {
    func_0x0c1bbaba(iRam200d296c,2);
    iVar2 = iRam200d296c;
  }
  else {
    func_0x0c1bba44();
    iVar2 = iRam200d296c;
  }
  do {
    iVar3 = func_0x0c1d8710(iVar2,&UNK_0c36e381);
  } while (iVar3 != 0);
  *(undefined4 *)(iVar2 + 0x3c) = param_2;
  *(code **)(iVar2 + 0x40) = param_1;
  *(undefined4 *)(iVar2 + 0x44) = param_4;
  (*param_1)(iVar2,0);
  iVar4 = func_0x0c3c8910();
  if (iVar4 == 2) {
    uVar1 = func_0x0c1bc44c(iVar2);
    func_0x0c1d9218(&iStack_74);
    puStack_70 = &UNK_0c36e381;
    uStack_48 = 200;
    puStack_58 = &UNK_0c258359;
    iStack_74 = iVar2;
    iStack_68 = iVar3;
    uStack_54 = uVar1;
    uStack_50 = uVar1;
    iStack_4c = iVar3;
    func_0x0c1dbb58(&iStack_74);
    func_0x0c3ce964(0x2c6be716);
  }
  else {
    func_0x0c1b90fe(iVar2,0);
  }
  iVar3 = *(int *)(iVar2 + 0x3c);
  if (iVar3 != -1) {
    iRam200d3000 = iVar2;
    func_0x0c099a74(0x200d3000,&UNK_0c36e481,iVar3,0,iVar3,0);
  }
  return;
}



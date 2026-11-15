// monkey_recorder_create @ 0xc045084  (thumb)

undefined4 monkey_recorder_create(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    func_0x0c064b8a(0x2c5da925,0x19d,0);
    iVar3 = extraout_r1;
  }
  iVar1 = func_0x0c0711f4(0x8c);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c5daa84,0x2c5db6db);
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,iVar3,0x8c);
    uVar2 = 0;
    *(int *)(param_2 + 0x14) = iVar1;
  }
  return uVar2;
}



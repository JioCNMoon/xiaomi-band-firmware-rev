//  @ 0xc267664  (thumb)

void FUN_0c267664(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c2606c8();
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    FUN_0c266104(0,*puVar3,puVar3[2],puVar3[3],puVar3[4],puVar3[5],*(undefined1 *)(puVar3 + 1));
    uVar1 = *(undefined1 *)(puVar3 + 1);
    uVar4 = *puVar3;
    func_0x0c259d88(1,uVar4,puVar3[2],puVar3[3],puVar3[4],puVar3[5],uVar1,0);
    func_0x0c260dd4(uVar1,uVar4,0,0,0);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b62ce,0x2c6bf31a,0x2c6b6ec2);
  }
  return;
}



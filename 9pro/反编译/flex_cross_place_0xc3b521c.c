// flex_cross_place @ 0xc3b521c  (thumb)

void flex_cross_place(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [44];
  
  func_0x0c068350(auStack_48,0x25,0x2c5ea4d9,0x2c74ab8b,param_1);
  iStack_74 = 0;
  uVar3 = func_0x0c42b778(auStack_48,&iStack_74);
  iVar2 = iStack_74;
  func_0x0c068350(auStack_70,0x25,0x2c5ea4d9,0x2c74aba4,param_1);
  iStack_78 = 0;
  uVar4 = func_0x0c42b778(auStack_70,&iStack_78);
  if ((iStack_78 != 0) || (iVar2 != 0)) {
    piVar5 = (int *)func_0x0c07110c(1,0x1c);
    if (piVar5 != (int *)0x0) {
      func_0x0c06b0e8(6,0x2c74abf2,0x2c6eea2e,0x2c74c6b5,param_1);
      piVar5[4] = iStack_74;
      piVar5[3] = uVar3 >> 2;
      *(short *)(piVar5 + 2) = (short)param_1;
      piVar5[6] = iStack_78;
      piVar5[5] = uVar4 >> 2;
      *piVar5 = (int)piRam200cbc68;
      piVar5[1] = 0x200cbc68;
      puVar1 = (undefined4 *)((int)piRam200cbc68 + 4);
      piRam200cbc68 = piVar5;
      *puVar1 = piVar5;
      return;
    }
    func_0x0c06b0e8(3,0x2c74abbd,0x2c6eea2e,0x2c74c6b5);
  }
  if (iStack_74 != 0) {
    func_0x0c070790();
    iStack_74 = 0;
  }
  if (iStack_78 != 0) {
    func_0x0c070790();
  }
  return;
}



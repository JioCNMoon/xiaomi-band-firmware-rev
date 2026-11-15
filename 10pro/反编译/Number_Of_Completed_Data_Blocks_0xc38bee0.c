// Number_Of_Completed_Data_Blocks @ 0xc38bee0  (FUN_0c3a2658)

void Number_Of_Completed_Data_Blocks(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  
  *(byte *)(param_1 + 0x75a) = *(byte *)(param_1 + 0x67e) & 0x7f | *(char *)(param_1 + 0x67d) << 7;
  uVar3 = *(uint *)(param_1 + 0x714);
  *(undefined4 *)(param_1 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(undefined4 *)(param_1 + 0x75b) = *(undefined4 *)(param_1 + 0x854);
  *(undefined4 *)(param_1 + 0x75f) = *(undefined4 *)(param_1 + 0x752);
  if (uVar3 != 0) {
    fVar4 = ((float)*(uint *)(param_1 + 0x710) * 1000.0) / (float)uVar3;
    uVar3 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xffff;
  }
  *(short *)(param_1 + 0x763) = (short)uVar3;
  iVar1 = func_0x0c1110fc(*(undefined4 *)(param_1 + 0xc),param_1 + 0x752,0x13,
                          (undefined8 *)(param_1 + 0x660),*(undefined8 *)(param_1 + 0x660));
  if (iVar1 != 0x13) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(6,0x2cb75570,0x2cb71b50,*puVar2);
  }
  return;
}



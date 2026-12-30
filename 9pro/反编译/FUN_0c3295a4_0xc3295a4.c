// FUN_0c3295a4 @ 0xc3295a4  (thumb)

undefined4
FUN_0c3295a4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,short param_5,
            short param_6,undefined4 param_7,short *param_8)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *apuStack_2c [2];
  
  uVar5 = (uint)(ushort)(param_5 + 5);
  if (param_3 <= (ushort)(param_5 + 5)) {
    uVar5 = param_3;
  }
  uVar2 = FUN_0c329508(uVar5,apuStack_2c);
  apuStack_2c[0][2] = (char)((uint)param_4 >> 8);
  uVar6 = uVar5 - 5 & 0xffff;
  *apuStack_2c[0] = (char)param_1;
  apuStack_2c[0][1] = (char)param_4;
  apuStack_2c[0][4] = (char)((ushort)param_6 >> 8);
  apuStack_2c[0][3] = (char)param_6;
  if (uVar6 != 0) {
    func_0x0c4349f0(apuStack_2c[0] + 5,param_7,uVar6);
  }
  sVar1 = (short)(uVar5 - 5);
  if (param_1 == 0x16) {
    *param_8 = sVar1 + param_6;
  }
  else {
    uVar3 = FUN_0c3272b0(param_2);
    puVar4 = (undefined2 *)FUN_0c30e954(uVar6 + 7);
    *puVar4 = (short)param_4;
    puVar4[2] = param_6;
    FUN_0c30e976(uVar3,puVar4);
    if (uVar6 != 0) {
      puVar4[1] = sVar1;
      func_0x0c4349f0((int)puVar4 + 7,param_7,uVar6);
    }
  }
  return uVar2;
}



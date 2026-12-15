// FUN_0c0d6038 @ 0xc0d6038  (thumb)

void FUN_0c0d6038(undefined1 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar5 = (int)cRam2ce47c6c;
  func_0x0c0eeacc(4,0x200a7346,0x200a7330,iVar5,0x200a7346);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x32] = 0;
  uVar7 = func_0x0c0eec04(param_3,param_4,1000,0);
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  uVar7 = func_0x0c0eec04(param_5,param_6,1000,0);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  uVar8 = func_0x0c0eec04(param_7,param_8,1000,0);
  *(undefined8 *)(param_1 + 8) = uVar8;
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  *(undefined2 *)(param_1 + 6) = param_9;
  sVar1 = func_0x0c0eec04(param_5,param_6,60000,0);
  sVar2 = func_0x0c0eec04(param_3,param_4,60000,0);
  uVar4 = sVar1 - sVar2;
  *(ushort *)(param_1 + 4) = uVar4;
  sVar2 = func_0x0c0eec04(param_7,param_8,60000,0);
  uVar3 = sVar1 - sVar2;
  *(ushort *)(param_1 + 2) = uVar3;
  if (uVar3 == 0) {
    func_0x0c0eeacc(4,0x200a7346,0x200a734e,iVar5,0x200a7346,uVar4,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  else {
    fVar6 = (float)uVar4 / (float)uVar3;
    *(float *)(param_1 + 0x34) = fVar6;
    if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
      func_0x0c0eeacc(4,0x200a7346,0x200a737b,iVar5,0x200a7346,uVar4,uVar3);
      *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    }
  }
  param_1[0x33] = 1;
  return;
}



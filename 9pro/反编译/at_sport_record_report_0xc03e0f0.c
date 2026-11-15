// at_sport_record_report @ 0xc03e0f0  (thumb)

undefined4 at_sport_record_report(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar3 = func_0x0c064b8a(0x2c5d91ab,0x135,0);
  }
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    puVar2 = *(undefined4 **)((int)uVar3 + 0x1c);
    func_0x0c4349c0(param_2,0,0x78);
    uVar1 = 0;
    *param_2 = 1;
    *(byte *)(param_2 + 1) = *(byte *)((int)puVar2 + 7) & 1;
    *(undefined4 *)(param_2 + 4) = *puVar2;
    *(undefined4 *)(param_2 + 6) = 0;
    param_2[8] = *(undefined2 *)(puVar2 + 1);
  }
  return uVar1;
}



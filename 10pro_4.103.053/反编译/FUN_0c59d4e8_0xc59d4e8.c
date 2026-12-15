// FUN_0c59d4e8 @ 0xc59d4e8  (thumb)

void FUN_0c59d4e8(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  cVar1 = FUN_0c54c948(0x2cbcfa74,0);
  uVar7 = FUN_0ca4fa14(0);
  uVar3 = FUN_0c915104((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)cVar1);
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  if (puRam20104188 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c55f0a0(puVar2,0x2cc3699c);
    }
    puRam20104188 = puVar2;
    (**(code **)*puVar2)(puVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x4c);
  }
  iVar4 = FUN_0c55f34c(puRam20104188,*(undefined2 *)(param_1 + 0x48),uVar3,
                       *(undefined2 *)(param_1 + 0x4a));
  if (-1 < iVar4) {
    FUN_0ca4ef40(6,0,0x2cc36a18,0x2cc367bc,*(undefined2 *)(param_1 + 0x48),
                 *(undefined2 *)(param_1 + 0x4a),*(undefined4 *)(param_1 + 0x4c));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc369fc,0x2cc367bc);
  if (puRam20104188 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0c55f0a0(puVar2,0x2cc3699c);
    }
    puRam20104188 = puVar2;
    (**(code **)*puVar2)(puVar2);
  }
  puVar2 = puRam20104188;
  uVar5 = puRam20104188[2];
  *(short *)(param_1 + 0x48) = (short)uVar5;
  uVar6 = puVar2[4];
  *(short *)(param_1 + 0x4a) = (short)uVar6;
  uVar3 = puVar2[3];
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc369cc,0x2cc367bc,uVar5 & 0xffff,uVar6 & 0xffff,uVar3);
  return;
}



// FUN_0c607308 @ 0xc607308  (thumb)

void FUN_0c607308(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c609394();
  if ((iVar2 != 0) && (iVar2 = FUN_0c6093c4(), iVar2 != 0)) {
    iVar2 = FUN_0c609394();
    puVar3 = (uint *)FUN_0c6093c4();
    uVar4 = *(uint *)(iVar2 + 4);
    *param_1 = uVar4;
    uVar5 = *puVar3;
    param_1[1] = uVar5;
    param_1[2] = *(uint *)(iVar2 + 0x6c);
    param_1[3] = puVar3[1];
    param_1[4] = *(uint *)(iVar2 + 0x13c);
    param_1[5] = puVar3[3];
    if (uVar5 != 0) {
      lVar1 = (ulonglong)uVar4 * 100;
      uVar5 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar5,0,param_4);
    }
    *param_2 = uVar5;
    uVar5 = param_1[3];
    if (uVar5 != 0) {
      uVar5 = FUN_0ca9dd58((int)((ulonglong)param_1[2] * 100),
                           (int)((ulonglong)param_1[2] * 100 >> 0x20),uVar5,0);
    }
    param_2[1] = uVar5;
    uVar5 = param_1[5];
    if (uVar5 != 0) {
      uVar5 = FUN_0ca9dd58((int)((ulonglong)param_1[4] * 100),
                           (int)((ulonglong)param_1[4] * 100 >> 0x20),uVar5,0);
    }
    param_2[2] = uVar5;
  }
  return;
}



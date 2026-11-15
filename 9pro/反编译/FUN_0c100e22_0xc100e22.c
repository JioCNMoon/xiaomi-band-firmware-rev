//  @ 0xc100e22  (thumb)

void FUN_0c100e22(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_r4;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar2 = param_1[2];
  FUN_0c100dfc(*param_1,0x2c64b522);
  uVar7 = func_0x0c0f896c(*unaff_r4,3);
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  puVar4 = *(uint **)((int)uVar7 + 4);
  for (; uVar2 != 0; uVar2 = uVar2 - uVar5) {
    uVar3 = *puVar4;
    if (uVar3 == 0) {
      iVar1 = func_0x0c10aa68(puVar4);
      if (iVar1 == -1) {
        FUN_0c100e20((int)uVar7,0x2c64b53d);
      }
      *puVar4 = *puVar4 + 1;
      uVar3 = puVar4[1] - 1;
      puVar4[1] = uVar3;
    }
    uVar5 = *puVar4;
    if (uVar2 <= *puVar4) {
      uVar5 = uVar2;
    }
    func_0x0c4349f0(iVar6,puVar4[1],uVar5,uVar3,param_2);
    iVar6 = iVar6 + uVar5;
    *puVar4 = *puVar4 - uVar5;
    puVar4[1] = puVar4[1] + uVar5;
  }
  return;
}



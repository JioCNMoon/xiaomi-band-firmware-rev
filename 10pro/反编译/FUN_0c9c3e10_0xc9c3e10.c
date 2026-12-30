// FUN_0c9c3e10 @ 0xc9c3e10  (thumb)

void FUN_0c9c3e10(int param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort uVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_2 + 0x18);
  uVar3 = *(ushort *)(iVar5 + 6);
  switch(uVar1 & 0xfff8) {
  case 0x2708:
    fVar4 = (float)uVar3;
    break;
  case 10000:
    fVar4 = (float)*(ushort *)(iVar5 + 4);
    break;
  case 0x2718:
    goto code_r0x0c9c3e56;
  case 0x2720:
    uVar3 = *(ushort *)(iVar5 + 4);
code_r0x0c9c3e56:
    uVar6 = FUN_0c67ddd8(uVar3);
    _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar4 = (float)FUN_0c67e49c();
    break;
  default:
    goto LAB_0c9c3eac;
  }
  auStack_24._0_4_ = 0x10000;
  fStack_28 = 0.0;
  uStack_2c = 0;
  uVar2 = FUN_0c9c4eb8(uVar1);
  auStack_24[1] = uVar2;
  iVar5 = FUN_0c9c1510(fVar4,0);
  if (iVar5 == 0) {
    auStack_24[2] = 0;
    fVar4 = fStack_28;
  }
  fStack_28 = fVar4;
  FUN_0c9c30a4(param_2,&uStack_2c,0);
  iVar5 = FUN_0c9b2f3c();
  if (iVar5 == 1) {
    FUN_0c9b3010(0x2ccb1cb0);
  }
LAB_0c9c3eac:
  return;
}



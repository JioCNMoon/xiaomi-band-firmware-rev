// FUN_0c319a1c @ 0xc319a1c  (thumb)

void FUN_0c319a1c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 auStack_28 [8];
  
  bVar1 = *(byte *)(param_3 + 4);
  bVar7 = bVar1 & 1;
  *(byte *)((int)param_3 + 0x17) = '\x02' - bVar7;
  if (*(int *)(param_3 + 6) == 0) {
    puVar2 = (undefined4 *)FUN_0c316e98(param_3[1],bVar7 + 2);
    *(undefined4 *)(param_3 + 6) = *puVar2;
  }
  iVar3 = FUN_0c318000(param_3 + 8,bVar7);
  iVar4 = FUN_0c318c3c(iVar3,*(undefined4 *)(param_3 + 6),param_3[1],1);
  *(ushort *)(iVar4 + 0x72) = *(ushort *)(iVar4 + 0x72) | 0x100;
  *param_3 = *(undefined2 *)(iVar4 + 0x74);
  func_0x0c4349f0(auStack_28,param_3 + 8,8);
  FUN_0c31751a(iVar4,param_3 + 0xc);
  (**(code **)(iVar4 + 0x14))(2,param_3);
  puVar5 = *(undefined1 **)(iVar3 + 8);
  if (puVar5 == (undefined1 *)0x0) {
    uVar6 = 0x4002;
    puVar5 = auStack_28;
    if ((bVar1 & 1) == 0) {
      uVar6 = 1;
      puVar5 = auStack_28;
    }
  }
  else {
    uVar6 = 0x8000;
  }
  FUN_0c316170(puVar5,uVar6);
  if ((int)((uint)*(byte *)(iVar3 + 0x2b) << 0x1d) < 0) {
    FUN_0c319a04(iVar4,0);
  }
  return;
}



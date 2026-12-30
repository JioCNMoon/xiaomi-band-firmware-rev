// FUN_0c319ac0 @ 0xc319ac0  (thumb)

void FUN_0c319ac0(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 auStack_28 [8];
  
  if (*(byte *)(param_3 + 8) - 1 < 5) {
    bVar1 = *(byte *)((int)param_3 + 0x11);
    bVar7 = bVar1 & 1;
    if (*(code **)(param_3 + 10) == (code *)0x0) {
      puVar2 = (undefined4 *)FUN_0c316e98(*param_3,3);
      *(undefined4 *)(param_3 + 10) = *puVar2;
    }
    *(byte *)((int)param_3 + 0x1f) = '\x02' - bVar7;
    iVar3 = FUN_0c318000(param_3 + 0xc,bVar7);
    iVar4 = FUN_0c318cc4(iVar3,0,param_3,*(undefined4 *)(param_3 + 10),*param_3,1,
                         *(undefined1 *)(param_3 + 8),0);
    func_0x0c4349f0(auStack_28,param_3 + 0xc,8);
    lVar10 = (ulonglong)*(byte *)(iVar4 + 0x7a) << 0x20;
    uVar9 = 0;
    while( true ) {
      iVar8 = (int)lVar10;
      lVar10 = FUN_0c31984c(iVar8,(int)((ulonglong)lVar10 >> 0x20));
      if ((int)lVar10 == 0) break;
      param_3[(uVar9 & 0xff) + 3] = *(undefined2 *)((int)lVar10 + 0x74);
      uVar9 = uVar9 + 1;
    }
    (**(code **)(iVar8 + 0x14))(0xd,param_3);
    puVar5 = *(undefined1 **)(iVar3 + 8);
    if (puVar5 == (undefined1 *)0x0) {
      uVar6 = 0x4002;
      puVar5 = auStack_28;
      if ((bVar1 & 1) == 0) {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0x8000;
    }
    FUN_0c316170(puVar5,uVar6);
    if ((int)((uint)*(byte *)(iVar3 + 0x2b) << 0x1d) < 0) {
      FUN_0c319a04(iVar4,0);
    }
  }
  else {
    param_3[1] = 0x36;
    (**(code **)(param_3 + 10))(0xd,param_3);
  }
  return;
}



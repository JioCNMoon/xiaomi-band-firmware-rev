// FUN_0c207ac4 @ 0xc207ac4  (thumb)

undefined4 FUN_0c207ac4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_48 [36];
  
  iVar1 = FUN_0ca284b8(*(undefined4 *)(param_3 + 4),1);
  if (iVar1 < 0) {
    pcVar7 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cc40378;
  }
  else {
    iVar2 = FUN_0ca57fd4(0x400);
    if (iVar2 != 0) {
      uVar6 = 0;
      iVar8 = 0;
      do {
        uVar3 = FUN_0ca28e80(iVar1,iVar2,0x400);
        if ((int)uVar3 < 0) {
          pcVar7 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0ca40254();
          (*pcVar7)(param_1,0x2cd8065c,0x2cbd8fd8,0x2cbd4af0,*puVar4);
          uVar5 = 0xffffffff;
LAB_0c207b4a:
          FUN_0ca2661c(iVar1);
          FUN_0ca57f88(iVar2);
          return uVar5;
        }
        if (uVar3 == 0) {
          uVar5 = 0;
          goto LAB_0c207b4a;
        }
        FUN_0ca46938(auStack_48,0x20,0x2cbd9d70,*(undefined4 *)(param_3 + 4),uVar6,iVar8);
        FUN_0c20796c(param_1,auStack_48,iVar2,uVar3);
        bVar9 = CARRY4(uVar3,uVar6);
        uVar6 = uVar3 + uVar6;
        iVar8 = iVar8 + ((int)uVar3 >> 0x1f) + (uint)bVar9;
      } while( true );
    }
    FUN_0ca2661c(iVar1);
    pcVar7 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = 0x2cbd9d68;
  }
  (*pcVar7)(param_1,0x2cd8065c,0x2cbd8fd8,uVar5,*puVar4);
  return 0xffffffff;
}



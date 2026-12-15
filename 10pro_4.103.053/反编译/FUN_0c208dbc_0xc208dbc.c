// FUN_0c208dbc @ 0xc208dbc  (thumb)

undefined4 FUN_0c208dbc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = FUN_0ca64ea0(param_3[1]);
  if (iVar1 == 0) {
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar4 = *param_3;
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x2cbda064;
  }
  else {
    iVar1 = FUN_0ca64e90();
    if (-1 < iVar1) {
      return 0;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar4 = *param_3;
    puVar2 = (undefined4 *)FUN_0ca40254(iVar1);
    uVar3 = 0x2cbd9444;
  }
  (*pcVar5)(param_1,0x2cd8065c,uVar4,uVar3,*puVar2);
  return 0xffffffff;
}



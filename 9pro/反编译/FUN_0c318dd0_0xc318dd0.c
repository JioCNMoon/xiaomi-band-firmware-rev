// FUN_0c318dd0 @ 0xc318dd0  (thumb)

void FUN_0c318dd0(int param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  
  if (param_1 != 0) {
    uVar1 = *param_3;
    if (uVar1 < 0x40) {
      if ((uVar1 != 4) || (puVar4 = (undefined4 *)FUN_0c316e98(4,0), puVar4 == (undefined4 *)0x0))
      goto LAB_0c318e04;
      pcVar5 = (code *)*puVar4;
    }
    else {
      iVar2 = FUN_0c318c10(0,uVar1);
      if (iVar2 == 0) goto LAB_0c318e04;
      pcVar5 = *(code **)(iVar2 + 0x14);
    }
    if (pcVar5 != (code *)0x0) {
      puVar3 = (ushort *)FUN_0c071170(6);
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      puVar3[2] = 1;
      (*pcVar5)(8,puVar3);
    }
  }
LAB_0c318e04:
  FUN_0c070790(param_3);
  return;
}



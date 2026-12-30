// FUN_0c17ec94 @ 0xc17ec94  (thumb)

undefined4 FUN_0c17ec94(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = FUN_0c143a68(param_3[1]);
  if (iVar1 == 0) {
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar4 = *param_3;
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = 0x2cb2e808;
  }
  else {
    iVar1 = FUN_0c143a5c();
    if (-1 < iVar1) {
      return 0;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar4 = *param_3;
    puVar2 = (undefined4 *)FUN_0c1245bc(iVar1);
    uVar3 = 0x2cb2dc70;
  }
  (*pcVar5)(param_1,0x2ccdb138,uVar4,uVar3,*puVar2);
  return 0xffffffff;
}



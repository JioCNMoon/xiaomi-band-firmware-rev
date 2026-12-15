// FUN_0c2073c8 @ 0xc2073c8  (thumb)

undefined4 FUN_0c2073c8(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (param_2 == 2) {
    iVar2 = func_0x0c597140(param_3[1],0x2cbd9c00);
    if (iVar2 != 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
      return 0xffffffff;
    }
    FUN_0ca6c9f4(0xff04,0);
  }
  else {
    FUN_0ca6c9f4(0xff03,0);
  }
  pcVar4 = *(code **)(param_1 + 0x18);
  uVar3 = *param_3;
  puVar1 = (undefined4 *)FUN_0ca40254();
  (*pcVar4)(param_1,0x2cd8065c,uVar3,0x2cbd9c0c,*puVar1);
  return 0xffffffff;
}



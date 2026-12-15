// FUN_0c207588 @ 0xc207588  (thumb)

undefined4 FUN_0c207588(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  if (param_2 < 2) {
    FUN_0ca6c9f4(0xff03,0);
  }
  else {
    uVar1 = FUN_0ca4803c(param_3[1]);
    FUN_0ca6c9f4(0xff03,uVar1);
  }
  pcVar3 = *(code **)(param_1 + 0x18);
  uVar1 = *param_3;
  puVar2 = (undefined4 *)FUN_0ca40254();
  (*pcVar3)(param_1,0x2cd8065c,uVar1,0x2cbd9c0c,*puVar2);
  return 0xffffffff;
}



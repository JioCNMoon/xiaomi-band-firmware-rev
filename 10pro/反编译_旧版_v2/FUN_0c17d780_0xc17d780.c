// FUN_0c17d780 @ 0xc17d780  (FUN_0c3a2658)

undefined4 FUN_0c17d780(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  if (param_2 < 2) {
    dnKcJnI(0xff03,0);
  }
  else {
    uVar1 = FUN_0c12bcd8(param_3[1]);
    dnKcJnI(0xff03,uVar1);
  }
  pcVar3 = *(code **)(param_1 + 0x18);
  uVar1 = *param_3;
  puVar2 = (undefined4 *)func_0x0c1245bc();
  (*pcVar3)(param_1,0x2ccdb138,uVar1,0x2cb2e468,*puVar2);
  return 0xffffffff;
}



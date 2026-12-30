// FUN_0c17d5bc @ 0xc17d5bc  (thumb)

undefined4 FUN_0c17d5bc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (param_2 == 2) {
    iVar1 = func_0x0c4c9518(param_3[1],0x2cb2e45c);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
      return 0xffffffff;
    }
    dnKcJnI(0xff04,0);
  }
  else {
    dnKcJnI(0xff03,0);
  }
  pcVar4 = *(code **)(param_1 + 0x18);
  uVar3 = *param_3;
  puVar2 = (undefined4 *)FUN_0c1245bc();
  (*pcVar4)(param_1,0x2ccdb138,uVar3,0x2cb2e468,*puVar2);
  return 0xffffffff;
}



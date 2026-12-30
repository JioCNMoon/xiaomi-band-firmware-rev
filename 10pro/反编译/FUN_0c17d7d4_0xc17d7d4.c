// FUN_0c17d7d4 @ 0xc17d7d4  (thumb)

undefined4 FUN_0c17d7d4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (param_2 < 2) {
    dnKcJnI(0xff04,0);
  }
  else {
    iVar3 = 0;
    uVar6 = param_3[1];
    piVar5 = (int *)0x2ccdb834;
    iVar1 = 0x2cb7ea58;
    do {
      iVar1 = func_0x0c4c9518(iVar1,uVar6);
      if (iVar1 == 0) {
        dnKcJnI(0xff04,iVar3);
        goto LAB_0c17d80a;
      }
      piVar5 = piVar5 + 1;
      iVar1 = *piVar5;
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
    uVar6 = FUN_0c12bcd8(uVar6);
    dnKcJnI(0xff04,uVar6);
  }
LAB_0c17d80a:
  uVar6 = *param_3;
  pcVar4 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  (*pcVar4)(param_1,0x2ccdb138,uVar6,0x2cb2e468,*puVar2);
  return 0xffffffff;
}



// FUN_0c17d862 @ 0xc17d862  (thumb)

undefined4 FUN_0c17d862(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = param_4;
  uStack_1c = param_4;
  iVar1 = dnKcJnI(0xff15,&uStack_20);
  if (iVar1 < 0) {
    uVar2 = *param_3;
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    (*pcVar4)(param_1,0x2ccdb138,uVar2,0x2cb2e468,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    if ((uStack_20 & 0xff) == 9) {
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cb2e4cc,0x2cb2e4bc,*(undefined4 *)(uStack_1c * 4 + 0x2ccdb834));
    }
    else {
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cb2e4b0,*(undefined4 *)((uStack_20 & 0xff) * 4 + 0x2ccdb854));
    }
    uVar2 = 0;
  }
  return uVar2;
}



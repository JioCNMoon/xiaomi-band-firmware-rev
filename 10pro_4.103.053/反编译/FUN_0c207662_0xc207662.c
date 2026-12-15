// FUN_0c207662 @ 0xc207662  (thumb)

undefined4 FUN_0c207662(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = param_4;
  uStack_1c = param_4;
  iVar1 = FUN_0ca6c9f4(0xff14,&uStack_20);
  if (iVar1 < 0) {
    uVar2 = *param_3;
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar4)(param_1,0x2cd8065c,uVar2,0x2cbd9c0c,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    if ((uStack_20 & 0xff) == 9) {
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cbd9c80,0x2cbd9c70,*(undefined4 *)(uStack_1c * 4 + 0x2cd80db4));
    }
    else {
      (**(code **)(param_1 + 0x1c))
                (param_1,0x2cbd9c64,*(undefined4 *)((uStack_20 & 0xff) * 4 + 0x2cd80dd4));
    }
    uVar2 = 0;
  }
  return uVar2;
}



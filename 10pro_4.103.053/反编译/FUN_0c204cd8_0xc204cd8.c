// FUN_0c204cd8 @ 0xc204cd8  (thumb)

undefined4 FUN_0c204cd8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
  }
  else {
    iVar2 = FUN_0ca2bda4(iVar1,param_1 + 0x30,0x3ff);
    FUN_0c206d5c(iVar1);
    if (-1 < iVar2) {
      *(undefined1 *)(iVar2 + param_1 + 0x30) = 0;
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9670,param_1 + 0x30);
      return 0;
    }
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar4)(param_1,0x2cd8065c,0x2cd038ac,0x2cbd93f0,*puVar3);
  }
  return 0xffffffff;
}



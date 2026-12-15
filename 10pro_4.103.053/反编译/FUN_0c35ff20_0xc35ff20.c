// FUN_0c35ff20 @ 0xc35ff20  (thumb)

void FUN_0c35ff20(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uVar2 = uRam20102c78;
  if (param_2 == 2) {
    iVar3 = FUN_0c348094(uRam20102c78,0xc35fd01,param_1);
    if ((iVar3 == 0) && (puVar4 = (undefined4 *)FUN_0ca57fd4(6), puVar4 != (undefined4 *)0x0)) {
      uVar1 = *(undefined2 *)(param_1 + 1);
      *puVar4 = *param_1;
      *(undefined2 *)(puVar4 + 1) = uVar1;
      FUN_0c347f98(uVar2);
    }
  }
  else if (param_2 == 0) {
    iVar3 = FUN_0c348094(uRam20102c78,0xc35fd01,param_1);
    if (iVar3 != 0) {
      FUN_0c348008(uVar2,iVar3);
    }
  }
  uStack_20 = *param_1;
  uStack_1c = *(undefined2 *)(param_1 + 1);
  uVar2 = FUN_0c35f5b4(param_2);
  FUN_0c363e5c(&uStack_20,uVar2);
  return;
}



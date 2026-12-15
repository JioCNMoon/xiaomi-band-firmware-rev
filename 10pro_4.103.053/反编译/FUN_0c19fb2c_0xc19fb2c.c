// FUN_0c19fb2c @ 0xc19fb2c  (thumb)

undefined4 FUN_0c19fb2c(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  
  pcVar1 = (code *)FUN_0c19f3ac(param_1,&uStack_14);
  puVar2 = (undefined4 *)FUN_0c19df0c(param_1,1);
  uVar3 = (*pcVar1)(uStack_14,*puVar2,puVar2[1],0);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  return 0;
}



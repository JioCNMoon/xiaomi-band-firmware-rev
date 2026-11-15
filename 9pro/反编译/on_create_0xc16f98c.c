// on_create @ 0xc16f98c  (thumb)

undefined4 on_create(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_3 + 0x28);
  cVar1 = *(char *)(puVar5 + 1);
  puVar2 = param_1;
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)func_0x0c064b8a(0x2c65dea0,0x8972,0);
  }
  func_0x0c180da0(puVar2 + 1,0x12);
  FUN_0c14bbce(puVar2 + 1,*puVar5);
  on_destroy(param_1,extraout_r1,puVar5[2],cVar1);
  iVar3 = FUN_0c14e462(*param_1,param_1 + 0xe,4,param_1 + 0x10,param_1[0xf] + 1);
  if (iVar3 == 0) {
    iVar3 = param_1[0xf];
    param_1[0xf] = iVar3 + 1;
    *(undefined4 *)(param_1[0xe] + iVar3 * 4) = puVar5[2];
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



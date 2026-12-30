// FUN_0c31a620 @ 0xc31a620  (thumb)

undefined4
FUN_0c31a620(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char cStack_19;
  
  cStack_19 = param_4;
  uVar2 = FUN_0c31a446(0x2c6f7f2b);
  iVar4 = 0xffff;
  if (param_1 != 0) {
    iVar4 = param_1;
  }
  watchface_free_resource(uVar2,iVar4);
  puVar3 = (undefined1 *)FUN_0c31a32e(uVar2,1,3,2,0);
  uVar1 = (undefined1)((uint)param_2 >> 8);
  *puVar3 = uVar1;
  puVar3[1] = (char)param_2;
  if (cStack_19 != '\0') {
    FUN_0c31a32e(uVar2,4,0xd,1,&cStack_19);
  }
  puVar3 = (undefined1 *)FUN_0c31a32e(uVar2,9,5,2,0);
  *puVar3 = uVar1;
  puVar3[1] = (char)param_2;
  puVar3[3] = (char)((uint)param_3 >> 8);
  puVar3[4] = (char)param_3;
  FUN_0c426aee(uVar2,0x100,4,param_5);
  return uVar2;
}



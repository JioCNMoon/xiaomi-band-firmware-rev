// FUN_0cb3ba10 @ 0xcb3ba10  (thumb)

undefined4 FUN_0cb3ba10(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_24;
  
  iVar3 = param_1;
  uVar7 = param_3;
  iStack_24 = param_4;
  iVar1 = FUN_0cb3a4c4(param_1 + 0x30);
  iVar5 = iVar1 * 6 + param_3;
  puVar2 = (undefined1 *)FUN_0cb3b2e8(iVar5 + 3);
  iVar6 = (param_3 & 0x1fff) << 3;
  if (puVar2 == (undefined1 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = (char)((uint)iVar6 >> 8);
    puVar2[1] = (char)iVar6;
    iVar3 = func_0x0cbbb388(puVar2 + 2,param_2,param_3,puVar2 + 2,iVar3,param_2,uVar7);
    iVar6 = param_3 + iVar3 + iVar1;
    FUN_0cb3a4c0(param_3 + iVar3,&iStack_24,param_1 + 0x10,iVar1);
    iVar3 = iVar6 + iVar1;
    FUN_0cb3a4c0(iVar6,&iStack_24,param_1 + 0x20,iVar1);
    iVar6 = iVar3 + iVar1;
    FUN_0cb3a4c0(iVar3,&iStack_24,param_1 + 0x40,iVar1);
    iVar3 = iVar6 + iVar1;
    FUN_0cb3a4c0(iVar6,&iStack_24,param_1 + 0x50,iVar1);
    FUN_0cb3a4c0(iVar3,&iStack_24,param_4,iVar1);
    FUN_0cb3a4c0(iVar3 + iVar1,&iStack_24,param_4 + 0x10);
    FUN_0cb3c19c(puVar2,iVar5 + 2,param_5);
    FUN_0cb3b2f4(puVar2);
    uVar4 = 0;
  }
  return uVar4;
}



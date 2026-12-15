// FUN_0c79a50c @ 0xc79a50c  (thumb)

uint FUN_0c79a50c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined1 auStack_80 [32];
  uint uStack_60;
  int iStack_5c;
  
  if (((param_2 != 0) && (param_3 != 0)) && (iVar1 = FUN_0ca29b30(param_1,auStack_80), iVar1 == 0))
  {
    uVar2 = iStack_5c + -1 + (uint)(uStack_60 != 0);
    bVar3 = 0x7ffffffe < uStack_60 - 1;
    if (((uVar2 == 0 && bVar3 <= uVar2) && (uStack_60 <= param_3)) &&
       (iVar1 = FUN_0ca284b8(param_1,1,uStack_60,uVar2 - !bVar3), -1 < iVar1)) {
      uVar2 = FUN_0ca28e80(iVar1,param_2,uStack_60);
      FUN_0ca2661c(iVar1);
      if (uStack_60 == uVar2) {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}



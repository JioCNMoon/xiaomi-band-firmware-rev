// FUN_0c9a9dfc @ 0xc9a9dfc  (thumb)

uint FUN_0c9a9dfc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iStack_14;
  
  iStack_14 = 0;
  iVar1 = FUN_0c9fe234(uRam200eb654,param_1,&iStack_14);
  if ((((iVar1 == 0) && (iStack_14 != 0)) && (*(int *)(iStack_14 + 8) != 0)) &&
     ((puVar2 = *(ushort **)(iStack_14 + 0x30), puVar2 != (ushort *)0x0 &&
      (uVar3 = (uint)*puVar2, uVar3 != 0)))) {
    if (uVar3 <= param_3) {
      param_3 = uVar3;
    }
    func_0x0ca01220(param_2,puVar2 + 4,param_3 << 2);
    return param_3;
  }
  return 0;
}



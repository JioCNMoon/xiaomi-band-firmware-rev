// FUN_0cb998fc @ 0xcb998fc  (thumb)

undefined2 FUN_0cb998fc(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = FUN_0cb92ac0();
  if (iVar2 == 0) {
LAB_0cb99922:
    uVar1 = 0;
  }
  else {
    puVar3 = (undefined2 *)FUN_0cb93da0(iVar2,0,param_2,param_3,param_4);
    if (puVar3 != (undefined2 *)0x0) {
      return *puVar3;
    }
    iVar4 = 0;
    do {
      do {
        iVar4 = FUN_0cb93d30(iVar2,iVar4,2);
        if (iVar4 == 0) goto LAB_0cb99922;
      } while (*(ushort *)(iVar4 + 4) <= param_3);
      if ((int)((uint)*(ushort *)(iVar4 + 2) << 0x1c) < 0) {
        iVar5 = FUN_0ca4ed90(iVar4 + 7,0x2ce9d6ec,0xc);
        if ((iVar5 == 0) && (iVar5 = FUN_0ca4ed90(iVar4 + 0x15,0x2ce9d6fa,2), iVar5 == 0)) {
          uVar6 = (uint)*(ushort *)(iVar4 + 0x13);
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = (uint)*(ushort *)(iVar4 + 7);
      }
    } while (param_2 != uVar6);
    uVar1 = *(undefined2 *)(iVar4 + 4);
  }
  return uVar1;
}



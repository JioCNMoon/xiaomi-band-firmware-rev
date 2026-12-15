// FUN_0cb60e48 @ 0xcb60e48  (thumb)

undefined4 * FUN_0cb60e48(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0cb5f308(0,0x2ce9c54c);
  FUN_0cb5f308(0,0x2ce9c55c);
  FUN_0cbb5f88(uRam2014f500);
  iVar4 = iRam2014f508;
  if (iRam2014f508 == 0) {
    iVar4 = 0;
  }
  else {
    do {
      if (((*(ushort *)(iVar4 + 0xc) == param_1) && (param_2 == *(byte *)(iVar4 + 0xe))) &&
         ((param_2 == 0 ||
          (iVar1 = FUN_0ca4ed90(param_3,*(undefined4 *)(iVar4 + 4),param_2), iVar1 == 0)))) {
        FUN_0cbb5fa0(uRam2014f500);
        FUN_0cb5f39c(0,0x2ce9c55c);
        puVar2 = (undefined4 *)0x0;
        goto LAB_0cb60efa;
      }
      iVar4 = *(int *)(iVar4 + -8);
    } while (iVar4 != 0);
  }
  FUN_0cbb5fa0(uRam2014f500);
  FUN_0cb5f39c(iVar4,0x2ce9c55c);
  puVar2 = (undefined4 *)FUN_0cb5fbec(0x10);
  uVar3 = FUN_0cbb5fd4(0);
  *(short *)(puVar2 + 3) = (short)param_1;
  *puVar2 = uVar3;
  *(char *)((int)puVar2 + 0xe) = (char)param_2;
  *(undefined1 *)((int)puVar2 + 0xf) = 0;
  if (param_2 == 0) {
    puVar2[1] = 0;
  }
  else {
    uVar3 = FUN_0cbb5f3c(param_2);
    puVar2[1] = uVar3;
    func_0x0cbbb388(uVar3,param_3,param_2);
  }
  uVar3 = uRam2014f500;
  puVar2[2] = param_4;
  FUN_0cbb5f88(uVar3);
  FUN_0cb5fc0c(0x2014f508,puVar2);
  FUN_0cbb5fa0(uRam2014f500);
LAB_0cb60efa:
  FUN_0cb5f39c(0,0x2ce9c54c);
  return puVar2;
}



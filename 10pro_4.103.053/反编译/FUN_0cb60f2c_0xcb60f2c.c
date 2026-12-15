// FUN_0cb60f2c @ 0xcb60f2c  (thumb)

char FUN_0cb60f2c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  FUN_0cb5f308(0,0x2ce9c53c);
  FUN_0cb5f308(0,0x2ce9c55c);
  FUN_0cbb5f88(uRam2014f500);
  for (puVar2 = puRam2014f508; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[-2]) {
    if (((*(ushort *)(puVar2 + 3) == param_1) && (param_2 == *(byte *)((int)puVar2 + 0xe))) &&
       ((param_2 == 0 || (iVar1 = FUN_0ca4ed90(param_3,puVar2[1],param_2), iVar1 == 0))))
    goto LAB_0cb60f88;
  }
  puVar2 = (undefined4 *)0x0;
LAB_0cb60f88:
  FUN_0cbb5fa0(uRam2014f500);
  FUN_0cb5f39c(0,0x2ce9c55c);
  FUN_0cbb5f88(uRam2014f500);
  iVar1 = FUN_0cb5fbc8(0x2014f508,puVar2);
  if (iVar1 == 0) {
    cVar3 = '\0';
  }
  else {
    iVar1 = puVar2[2];
    if (((iVar1 != 0) && (param_5 != 0)) && (iVar1 != param_5)) {
      func_0x0cbbb388(iVar1,param_5,param_4);
    }
    cVar3 = *(char *)((int)puVar2 + 0xf);
    if (cVar3 < '\x01') {
      cVar3 = -1;
      *(undefined1 *)((int)puVar2 + 0xf) = 0xff;
    }
    else {
      FUN_0cbb608c(*puVar2);
    }
  }
  FUN_0cbb5fa0(uRam2014f500);
  FUN_0cb5f39c(0,0x2ce9c53c);
  return cVar3;
}



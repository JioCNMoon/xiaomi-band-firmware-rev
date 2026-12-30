// FUN_0c72bee0 @ 0xc72bee0  (thumb)

char FUN_0c72bee0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  FUN_0c72a26c(0,0x2cd9f2b8);
  FUN_0c72a26c(0,0x2cd9f2d8);
  FUN_0c780c98(uRam2013bd9c);
  puVar2 = puRam2013bda0;
  while ((puVar2 != (undefined4 *)0x0 &&
         (((*(ushort *)(puVar2 + 3) != param_1 || (param_2 != *(byte *)((int)puVar2 + 0xe))) ||
          ((param_2 != 0 && (iVar1 = FUN_0c130b48(param_3,puVar2[1],param_2), iVar1 != 0))))))) {
    puVar2 = (undefined4 *)puVar2[-2];
  }
  FUN_0c780ca8(uRam2013bd9c);
  FUN_0c72a308(0,0x2cd9f2d8);
  FUN_0c780c98(uRam2013bd9c);
  iVar1 = FUN_0c72abf0(0x2013bda0,puVar2);
  if (iVar1 == 0) {
    cVar3 = '\0';
  }
  else {
    iVar1 = puVar2[2];
    if (((iVar1 != 0) && (param_5 != 0)) && (iVar1 != param_5)) {
      func_0x0c4c8db0(iVar1,param_5,param_4);
    }
    cVar3 = *(char *)((int)puVar2 + 0xf);
    if (cVar3 < '\x01') {
      cVar3 = -1;
      *(undefined1 *)((int)puVar2 + 0xf) = 0xff;
    }
    else {
      FUN_0c780d80(*puVar2);
    }
  }
  FUN_0c780ca8(uRam2013bd9c);
  FUN_0c72a308(0,0x2cd9f2b8);
  return cVar3;
}



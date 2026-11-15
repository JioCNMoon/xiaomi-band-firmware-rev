// funcId @ 0xc243c04  (thumb)

void funcId(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  if (iRam200cc238 != 0) {
    func_0x0c3dbbd0(0x200a4a60);
    iVar6 = (int)*(short *)(iRam200cc238 + 0x80);
    while( true ) {
      if (*(short *)(iRam200cc238 + 0x82) <= iVar6) break;
      uVar1 = func_0x0c3bdcb2(iRam200cc238,iVar6);
      puVar2 = (undefined4 *)FUN_0c243bc4((int)(short)iVar6);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = *puVar2;
        uVar3 = func_0x0c0645e0(puVar2[1]);
        cVar5 = *(char *)(puVar2 + 4);
        if (cVar5 != '\0') {
          cVar5 = '\x01';
        }
        func_0x0c1f6ae4(uVar1,uVar4,uVar3,puVar2[2],0,cVar5);
      }
      iVar6 = iVar6 + 1;
    }
  }
  return;
}



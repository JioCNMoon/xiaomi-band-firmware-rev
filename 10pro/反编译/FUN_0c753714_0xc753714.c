// FUN_0c753714 @ 0xc753714  (thumb)

undefined4 * FUN_0c753714(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if ((*(char *)((int)param_1 + 6) != '\x04') && (iVar1 = FUN_0c73f5c4(param_1,0,6), iVar1 != 0)) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_0c72ac14(0x28);
  *(undefined2 *)(puVar2 + 3) = 0xffff;
  uVar4 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = uVar4;
  puVar5 = puRam2013c124;
  do {
    if (puVar5 == (undefined4 *)0x0) {
      uVar3 = 1;
LAB_0c75377c:
      *(undefined1 *)((int)puVar2 + 7) = uVar3;
      *(undefined1 *)((int)puVar2 + 0x26) = 0xff;
      FUN_0c780c98(uRam2013bd98);
      FUN_0c72ac34(0x2013c134,puVar2);
      FUN_0c780ca8(uRam2013bd98);
      return puVar2;
    }
    uStack_20 = *puVar5;
    uStack_1a = *(undefined1 *)((int)puVar5 + 6);
    uStack_1c = *(undefined2 *)(puVar5 + 1);
    uStack_19 = 3;
    iVar1 = FUN_0c73f378(param_1,&uStack_20);
    if (iVar1 != 0) {
      uVar3 = 3;
      *(undefined1 *)(puVar5 + 0x41) = 2;
      goto LAB_0c75377c;
    }
    puVar5 = (undefined4 *)puVar5[-2];
  } while( true );
}



// FUN_0c495c54 @ 0xc495c54  (thumb)

void FUN_0c495c54(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_68 [68];
  
  iVar4 = 0;
  func_0x0c4c8980(auStack_68,0,0x40);
  func_0x0c4c93c0(uRam20112374,0x20,0);
  puVar1 = puRam20112398;
  uVar3 = FUN_0c9a7260(uRam20112374,uRam20112380,1,0,0);
  puVar2 = puRam20112398;
  *puVar1 = uVar3;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x2cbaab78;
LAB_0c495d86:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24980,uVar3);
    return;
  }
  uRam2011239c = FUN_0c99f480();
LAB_0c495ca4:
  do {
    puVar1 = puRam20112398;
    uVar3 = FUN_0c408514(uRam20112374);
    puVar2 = puRam20112398;
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar3;
    if (puVar2[iVar5] == 0) {
      uVar3 = 0x2cbaab80;
      goto LAB_0c495d86;
    }
    switch(iVar4) {
    case 1:
      FUN_0c12a8bc(auStack_68,0x40,uRam20112388,5);
      break;
    case 2:
      FUN_0c12a8bc(auStack_68,0x40,uRam2011238c,10);
      break;
    case 3:
      FUN_0c12a8bc(auStack_68,0x40,uRam20112390,0xf);
      break;
    case 4:
      FUN_0c12a8bc(auStack_68,0x40,uRam20112394,0x14);
      break;
    default:
      FUN_0c408560(puVar2[2],0,uRam20112384,0,0,0,6);
      FUN_0c408ce0(puRam20112398[2],0);
      uVar3 = FUN_0c408c60(puRam20112398[2]);
      FUN_0c99f4cc(uRam2011239c,uVar3);
      func_0x0c4c83f0(uVar3,&UNK_0c555abd,7,0);
      func_0x0c4c91b0(uVar3,4);
      func_0x0c4c8ef0(puRam20112398[2],*puRam20112398,0xe,0,0x14);
      iVar4 = 1;
      goto LAB_0c495ca4;
    }
    FUN_0c408560(puRam20112398[iVar5],0,auStack_68,0,0,0,6);
    FUN_0c408ce0(puRam20112398[iVar5],0);
    uVar3 = FUN_0c408c60(puRam20112398[iVar5]);
    FUN_0c99f4cc(uRam2011239c,uVar3);
    func_0x0c4c83f0(uVar3,&UNK_0c555abd,7,iVar4);
    func_0x0c4c91b0(uVar3,4);
    iVar4 = iVar4 + 1;
    func_0x0c4c8ef0(puRam20112398[iVar5],puRam20112398[iVar4],0xe,0,8);
    if (iVar4 == 5) {
      return;
    }
  } while( true );
}



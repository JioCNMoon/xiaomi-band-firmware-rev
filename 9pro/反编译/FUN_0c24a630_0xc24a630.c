//  @ 0xc24a630  (thumb)

void FUN_0c24a630(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = puRam200cc870;
  uVar3 = func_0x0c4340b0(param_1,uRam200cc9a4,1,0);
  *puVar5 = uVar3;
  uRam200cc78c = func_0x0c3be1e4();
  iVar4 = 0;
  puVar5 = (undefined4 *)0x200ccb04;
  do {
    puVar1 = puRam200cc870;
    uVar3 = FUN_0c2498f8(param_1,*puVar5,0,6);
    puVar2 = puRam200cc870;
    puVar1[iVar4 + 2] = uVar3;
    uVar3 = *(undefined4 *)(puVar2[iVar4 + 2] + 0x60);
    func_0x0c3be218(uRam200cc78c,uVar3);
    func_0x0c1c1158(uVar3,&UNK_0c2ca5cd,7,iVar4);
    func_0x0c1bbaba(uVar3,4);
    if (iVar4 == 0) {
      func_0x0c1bc8b8(puRam200cc870[2],*puRam200cc870,0xe,0,10);
    }
    else {
      func_0x0c1bc8b8(puRam200cc870[3],puRam200cc870[2],0xe,0,8);
      if (iVar4 != 0) {
        if (*(int *)(puRam200cc870[bRam200b5ca1 + 2] + 0x60) == 0) {
          func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad9c8,0x2c661f8e);
        }
        else {
          func_0x0c3be240();
        }
        return;
      }
    }
    iVar4 = 1;
    puVar5 = puVar5 + 1;
  } while( true );
}



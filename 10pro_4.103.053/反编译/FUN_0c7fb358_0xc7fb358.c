// FUN_0c7fb358 @ 0xc7fb358  (thumb)

void FUN_0c7fb358(undefined4 param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (puRam20113e7c == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440,0x2cdea098);
  }
  else {
    piVar1 = (int *)(puRam20113e7c + 0xc);
    *puRam20113e7c = 0;
    (**(code **)(*piVar1 + 0xc))(*piVar1,1);
    func_0x0c597748(param_1);
  }
  uVar3 = FUN_0c5f91d0(*(undefined4 *)(puRam20113e7c + 4),0);
  uVar4 = FUN_0ca41974(0x2cca8c80);
  FUN_0c5f9294(uVar3,0,0x2cc73dd0,uVar4,0,0,0);
  puVar2 = puRam20113e7c;
  uVar3 = func_0x0c596ed8(0xc7fb2a5,3000,0);
  *(undefined4 *)(puVar2 + 8) = uVar3;
  return;
}



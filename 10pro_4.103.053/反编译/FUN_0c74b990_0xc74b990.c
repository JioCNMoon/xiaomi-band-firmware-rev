// FUN_0c74b990 @ 0xc74b990  (thumb)

void FUN_0c74b990(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam2010d23c == (undefined4 *)0x0) {
    puRam2010d23c = (undefined4 *)func_0x0c596910(0x34);
    if (puRam2010d23c == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9fa4,0x2cc8780c,0x2cc52434);
      return;
    }
  }
  puVar1 = puRam2010d23c;
  uVar3 = FUN_0c736724(puRam2010d23c,&UNK_0c74bae5);
  puVar2 = puRam2010d23c;
  puVar1[5] = uVar3;
  iVar4 = puVar2[5];
  uVar3 = (**(code **)(iVar4 + 0x88))(iVar4,0,param_2);
  puVar1 = puRam2010d23c;
  puVar2[6] = uVar3;
  iVar4 = puVar1[5];
  uVar3 = (**(code **)(iVar4 + 0x78))(iVar4,0,param_2);
  puVar2 = puRam2010d23c;
  puVar1[7] = uVar3;
  iVar4 = puVar2[5];
  uVar3 = (**(code **)(iVar4 + 0x8c))(iVar4,0,param_2);
  puVar1 = puRam2010d23c;
  puVar2[8] = uVar3;
  iVar4 = puVar1[5];
  uVar3 = (**(code **)(iVar4 + 0x7c))(iVar4,0,param_2);
  puVar2 = puRam2010d23c;
  puVar1[9] = uVar3;
  iVar4 = puVar2[5];
  uVar3 = (**(code **)(iVar4 + 0x50))(iVar4,0,param_2);
  puVar1 = puRam2010d23c;
  puVar2[10] = uVar3;
  iVar4 = puVar1[5];
  uVar3 = (**(code **)(iVar4 + 0x60))(iVar4,0,param_2);
  puVar2 = puRam2010d23c;
  puVar1[0xb] = uVar3;
  *puVar2 = param_2;
  FUN_0c74b520();
  *(undefined1 *)(puRam2010d23c + 0xc) = 1;
  return;
}



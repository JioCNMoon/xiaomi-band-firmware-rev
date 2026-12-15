// FUN_0c855cfc @ 0xc855cfc  (thumb)

void FUN_0c855cfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (puRam2011660c == (undefined4 *)0x0) {
    puRam2011660c = (undefined4 *)func_0x0c596910(0x14);
  }
  puVar1 = puRam2011660c;
  *puRam2011660c = param_2;
  uVar3 = FUN_0c8532c0();
  puVar2 = puRam2011660c;
  puVar1[1] = uVar3;
  iVar4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  if (iVar4 != 0) {
    (**(code **)(iVar4 + 0x1c))(iVar4,&UNK_0c856381,param_2,0);
    (**(code **)(puRam2011660c[1] + 0x28))(puRam2011660c[1],&UNK_0c856309,param_2,0);
  }
  FUN_0c854518(0);
  FUN_0c855a5c(*puRam2011660c);
  *(undefined1 *)(puRam2011660c + 2) = 1;
  return;
}



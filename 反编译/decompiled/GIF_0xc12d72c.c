/* GIF @ 0xc12d72c */

void GIF(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)func_0x0c1241d4(0x2cb2a230,0x28,param_1);
  uVar3 = uRam0c12d76c;
  uVar2 = uRam0c12d768;
  uVar1 = uRam0c12d764;
  *puVar4 = uRam0c12d75c;
  *(undefined4 *)(puVar4 + 1) = uVar1;
  *(undefined4 *)((int)puVar4 + 0xc) = uVar2;
  *(undefined4 *)(puVar4 + 2) = uVar3;
  return;
}


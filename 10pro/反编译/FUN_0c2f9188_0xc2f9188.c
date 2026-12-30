// FUN_0c2f9188 @ 0xc2f9188  (thumb)

void FUN_0c2f9188(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int unaff_r5;
  int iVar4;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined4 uVar5;
  
  iVar4 = unaff_r5 + -200;
  coprocessor_function(0xc,5,6,in_cr2,in_cr8,in_cr15);
  uVar5 = 0xfd90f7ef;
  puVar1 = (undefined4 *)screen_init(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      uVar3 = FUN_0c2e8f98(0x10);
      FUN_0c130d20(3,0x2cb54cd0,0x2ccfee38,uVar3,in_r3,uVar5,iVar4);
      return;
    }
  }
  else {
    puVar1[2] = uRam00000010;
    *(undefined2 *)(puVar1 + 3) = uRam00000014;
    *(undefined1 *)((int)puVar1 + 0xe) = 0;
    uVar3 = uRam2ccfefe4;
    uVar5 = uRam2ccfefe0;
    puVar1[6] = uRam2ccfefdc;
    puVar1[7] = uVar5;
    *(short *)(puVar1 + 8) = (short)uVar3;
    *puVar1 = puRam20103c98;
    puVar1[1] = 0x20103c98;
    *(undefined4 **)((int)puRam20103c98 + 4) = puVar1;
    puRam20103c98 = puVar1;
  }
  return;
}



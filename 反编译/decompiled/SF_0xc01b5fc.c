/* SF @ 0xc01b5fc */

void SF(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c029460(param_1,param_2,4);
  *(undefined1 *)(unaff_r4 + 0x5fd) = 0xff;
  uVar4 = uRam0c01b644;
  uVar3 = uRam0c01b640;
  *(undefined4 *)(unaff_r4 + 0x2cc) = uRam0c01b640;
  *(undefined4 *)(unaff_r4 + 0x2d0) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x2d4) = uVar3;
  uVar3 = uRam0c01b64c;
  cVar1 = *(char *)(iRam0c01b648 + 2);
  *(char *)(unaff_r4 + 0x5fe) = (char)unaff_r5;
  uVar2 = (undefined2)unaff_r5;
  *(undefined2 *)(unaff_r4 + 0x5de) = uVar2;
  *(undefined2 *)(unaff_r4 + 0x5e2) = uVar2;
  *(undefined2 *)(unaff_r4 + 0x5e4) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
  func_0x0c029618(2,uVar4,uVar3,(int)cVar1);
  return;
}


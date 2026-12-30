// FUN_0c5c32f4 @ 0xc5c32f4  (thumb)

void FUN_0c5c32f4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  while( true ) {
    func_0x0c4c89d0(param_1,param_2,param_3);
    if (unaff_r4 == unaff_r6) break;
    param_1 = *(int *)(*unaff_r8 + 0x2c);
    param_2 = unaff_r4 * 0xc + 0xc + param_1;
    param_3 = 0xc;
    param_1 = param_1 + unaff_r4 * 0xc;
    unaff_r4 = unaff_r4 + 1;
  }
  func_0x0c4c89d0(*(int *)(*unaff_r8 + 0x2c) + unaff_r9,unaff_r7 + 3);
  iVar2 = *unaff_r8;
  if (*(char *)(*(int *)(iVar2 + 0x2c) + 1) == '\x02') {
    *(undefined1 *)(iVar2 + 0x19) = 2;
    FUN_0c5c0490(uRam20120368,uRam2012036c,1);
    uVar4 = 1;
    uVar3 = 0;
    uRam20120368 = 1;
    uRam2012036c = 0;
  }
  else {
    uVar4 = unaff_r7[1];
    *(undefined4 *)(iVar2 + 0x20) = *unaff_r7;
    *(undefined4 *)(iVar2 + 0x24) = uVar4;
    uVar3 = uRam2012036c;
    uVar4 = uRam20120368;
    *(undefined1 *)(iVar2 + 0x1a) = 1;
  }
  iVar1 = FUN_0c5c082c(uVar4,uVar3);
  iVar2 = iRam20120360;
  *unaff_r8 = iVar1 + 8;
  if (iVar2 != 0) {
    FUN_0c5c315c(iVar2);
  }
  return;
}



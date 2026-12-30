// FUN_0c47c420 @ 0xc47c420  (thumb)

void FUN_0c47c420(undefined4 param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((iRam20111484 != 0) && (*(int *)(iRam20111484 + 4) != 0)) {
    uVar2 = func_0x0c4c8310();
    iVar3 = func_0x0c4c8210(param_1);
    if ((iVar3 == 7) && ((int)uVar2 < 7)) {
      uVar4 = FUN_0c99b688(*(undefined4 *)(iRam20111484 + 4),uVar2);
      iVar3 = func_0x0c4c81d8();
      if (iVar3 != 0) {
        uVar4 = func_0x0c4c86e0(uVar4,0);
        if (6 < uVar2) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc47c49a);
          (*pcVar1)();
        }
        iVar3 = iRam20111484 + uVar2 * 0x1c;
        uVar5 = *(byte *)(iVar3 + 0x14) ^ 1;
        *(char *)(iVar3 + 0x14) = (char)uVar5;
        *(uint *)(iVar3 + 0x18) = uVar5 << (uVar2 & 0xff);
        FUN_0c408904(uVar4,0,*(undefined4 *)(iVar3 + 0xc),0,0,uVar5);
      }
    }
  }
  return;
}



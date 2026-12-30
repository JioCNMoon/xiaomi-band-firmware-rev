// FUN_0c9172f0 @ 0xc9172f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9172f0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint auStack_24 [3];
  
  iVar1 = func_0x0ca01068();
  if (iVar1 == 0x1e) {
    iVar1 = func_0x0ca001a0(param_1);
    if (*(char *)(iVar1 + 0x259) == '\x02') {
      FUN_0c917200();
    }
    else if (*(char *)(iVar1 + 0x259) == '\x01') {
      FUN_0c917030();
    }
  }
  else {
    iVar1 = func_0x0ca001a0(param_1);
    if (iVar1 != 0) {
      uVar2 = func_0x0ca01068(param_1);
      if (uVar2 == 0x15) {
        func_0x0ca00fc0(param_1,2);
      }
      else if (uVar2 < 0x16) {
        if (uVar2 == 0x10) {
          func_0x0ca010f0(*(undefined4 *)(iVar1 + 0x14));
        }
        else if (uVar2 == 0x11) {
          func_0x0ca010f0(0);
        }
      }
      else if (uVar2 == 0x3f) {
        if (((*(char *)(iVar1 + 0x259) == '\x01') && (iVar3 = func_0x0ca00b80(param_1), iVar3 != 0))
           && (iVar5 = *(int *)(iVar1 + 0x25c), iVar5 != 0)) {
          auStack_24[1] = 0;
          auStack_24[2] = 0;
          func_0x0ca002c0(iVar3,auStack_24 + 1);
          iVar3 = *(int *)(iVar1 + 0x264) + auStack_24[2];
          *(int *)(iVar1 + 0x264) = iVar3;
          iVar3 = iVar3 / 0x28;
          auStack_24[0] = *(int *)(iVar5 + 0x34) - 1;
          uVar2 = *(uint *)(iVar5 + 0x38) - iVar3;
          if ((int)uVar2 <= (int)auStack_24[0]) {
            auStack_24[0] = uVar2;
          }
          auStack_24[0] = auStack_24[0] & ~((int)auStack_24[0] >> 0x1f);
          if (auStack_24[0] != *(uint *)(iVar5 + 0x38)) {
            uVar4 = *(undefined4 *)(iVar5 + 0x3c);
            func_0x0ca012d0(iVar5,auStack_24[0],1);
            *(undefined4 *)(iVar5 + 0x3c) = uVar4;
            func_0x0ca010e8(iVar5,0x1e,auStack_24);
          }
          if (iVar3 != 0) {
            *(undefined4 *)(iVar1 + 0x264) = 0;
          }
        }
      }
      else if ((uVar2 == 0x41) && (iVar1 = func_0x0ca00b80(param_1), iVar1 != 0)) {
        *(undefined1 *)(iVar1 + 4) = 2;
      }
    }
  }
  return;
}



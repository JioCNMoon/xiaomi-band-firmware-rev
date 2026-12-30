// FUN_0c988988 @ 0xc988988  (thumb)

void FUN_0c988988(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uStack_2c;
  int iStack_28;
  uint auStack_24 [4];
  
  iVar1 = func_0x0ca00358(0x2cdb9db4);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *param_2;
  switch((short)param_2[2]) {
  case 0x2d:
    auStack_24[0] = func_0x0ca00e08(iVar1,0,0x27);
    if ((auStack_24[0] & 0xff) == 1) {
      func_0x0ca000e8(*(undefined4 *)(iVar1 + 0x34),7,0);
      func_0x0ca000e8(*(undefined4 *)(iVar1 + 0x38),8,0);
    }
    else {
      func_0x0ca000e8(*(undefined4 *)(iVar1 + 0x34),8,0);
      func_0x0ca000e8(*(undefined4 *)(iVar1 + 0x38),7,0);
    }
    break;
  default:
    bVar5 = 0;
    goto code_r0x0c9889c0;
  case 0x3e:
    *(undefined4 *)(iVar1 + 100) = 0;
    break;
  case 0x3f:
    iVar3 = func_0x0ca00b80(param_2);
    uStack_2c = 0;
    iStack_28 = 0;
    if (iVar3 != 0) {
      func_0x0ca002c0(iVar3,&uStack_2c);
      *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + iStack_28;
      iVar3 = *param_2;
      iVar1 = *(int *)(iVar3 + 100) / 0x32;
      if (iVar1 != 0) {
        uVar4 = *(uint *)(iVar3 + 0x4c);
        uVar6 = *(int *)(iVar3 + 0x58) * iVar1;
        if (((int)uVar6 < 1) || (uVar6 < uVar4 || uVar6 - uVar4 == 0)) {
          iVar1 = uVar4 - uVar6;
        }
        else {
          iVar1 = *(int *)(iVar3 + 0x50);
        }
        FUN_0c98881c(iVar3,iVar1);
        auStack_24[0] = 0;
        auStack_24[1] = 0;
        auStack_24[2] = 0;
        FUN_0c9e0aac(auStack_24);
        *(undefined4 *)(iVar3 + 100) = 0;
      }
    }
    break;
  case 0x40:
    break;
  case 0x41:
    iVar1 = func_0x0ca00b80(param_2);
    *(undefined1 *)(iVar1 + 4) = 2;
    break;
  case 0x42:
    puVar2 = (undefined1 *)func_0x0ca00b80(param_2);
    *puVar2 = 1;
  }
  bVar5 = 1;
code_r0x0c9889c0:
  *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) & 0xfe | bVar5;
  return;
}



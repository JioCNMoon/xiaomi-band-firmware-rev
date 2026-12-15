// FUN_0c2aece8 @ 0xc2aece8  (thumb)

uint FUN_0c2aece8(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  
  if (param_2 == 0) {
    uVar4 = 0;
FUN_0c2aed72:
    return uVar4;
  }
  uVar4 = 0;
  do {
    iVar3 = *(int *)(param_3 + 0x44);
    uVar5 = *(undefined1 *)(param_3 + 0x40);
FUN_0c2aed06:
    switch(uVar5) {
    case 0:
    case 4:
      uVar5 = 5;
      iVar3 = *(int *)(param_3 + 4);
      *(undefined4 *)(param_3 + 0x48) = 2;
      *(undefined4 *)(param_3 + 0x4c) = 0;
      *(int *)(param_3 + 0x44) = iVar3;
      *(undefined1 *)(param_3 + 0x40) = 5;
    default:
      goto FUN_0c2aed06;
    case 5:
      uVar2 = FUN_0c2ca5c4(*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c));
      if (3 < uVar2) {
        uVar5 = 6;
        *(int *)(param_3 + 0x44) = iVar3;
        *(undefined4 *)(param_3 + 0x48) = 0;
        *(undefined4 *)(param_3 + 0x4c) = 0;
        *(undefined1 *)(param_3 + 0x40) = 6;
        goto FUN_0c2aed06;
      }
      uVar1 = 4 - uVar2;
      if (param_2 <= 4 - uVar2) {
        uVar1 = param_2;
      }
      iVar3 = uVar2 + 0x2cbeb3e4;
      break;
    case 6:
      if (iVar3 == 0) {
        uVar2 = FUN_0c2ca5c4(*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c));
        if (uVar2 < 0x2e) goto code_r0x0c2aee0a;
        if (3 < uVar2 - 0x2e) goto code_r0x0c2aee1c;
        uVar1 = 0x32 - uVar2;
        iVar3 = uVar2 + 0x2cbeb3be;
      }
      else {
        uVar2 = FUN_0c2ca5c4(*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c));
        if (uVar2 < 0x2e) {
code_r0x0c2aee0a:
          iVar3 = param_3 + 0xc + uVar2;
          uVar1 = 0x2e - uVar2;
        }
        else {
          if (1 < uVar2 - 0x2e) {
code_r0x0c2aee1c:
            uVar5 = 7;
            *(int *)(param_3 + 0x44) = iVar3;
            *(undefined4 *)(param_3 + 0x48) = 0;
            *(undefined4 *)(param_3 + 0x4c) = 0;
            *(undefined1 *)(param_3 + 0x40) = 7;
            goto FUN_0c2aed06;
          }
          uVar1 = 0x30 - uVar2;
          iVar3 = uVar2 + 0x2ccf43d6;
        }
      }
      if (param_2 <= uVar1) {
        uVar1 = param_2;
      }
      break;
    case 7:
      if (iVar3 == 0) goto code_r0x0c2aedee;
      uVar1 = FUN_0c2aee84(iVar3,param_1,param_2,param_4);
      if (uVar1 < 0x10000002) {
        if (uVar1 < 0x10000000) {
          if (uVar1 != 0) goto joined_r0x0c2aee68;
          uVar5 = 5;
          iVar3 = *(int *)(iVar3 + 4);
          *(undefined4 *)(param_3 + 0x48) = 0;
          *(undefined4 *)(param_3 + 0x4c) = 0;
          *(int *)(param_3 + 0x44) = iVar3;
          *(undefined1 *)(param_3 + 0x40) = 5;
          goto FUN_0c2aed06;
        }
      }
      else if (1 < uVar1 + 2) goto joined_r0x0c2aee68;
      if (uVar4 != 0) {
        return uVar4;
      }
      return uVar1;
    case 8:
      goto FUN_0c2aed72;
    }
    func_0x0c595e30(param_1,iVar3,uVar1);
    uVar2 = *(uint *)(param_3 + 0x48);
    *(uint *)(param_3 + 0x48) = uVar2 + uVar1;
    *(uint *)(param_3 + 0x4c) = *(int *)(param_3 + 0x4c) + (uint)CARRY4(uVar2,uVar1);
joined_r0x0c2aee68:
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1;
    uVar4 = uVar4 + uVar1;
    if (param_2 == 0) {
      return uVar4;
    }
  } while( true );
code_r0x0c2aedee:
  uVar5 = 8;
  *(undefined4 *)(param_3 + 0x44) = 0;
  *(undefined4 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(param_3 + 0x4c) = 0;
  *(undefined1 *)(param_3 + 0x40) = 8;
  goto FUN_0c2aed06;
}



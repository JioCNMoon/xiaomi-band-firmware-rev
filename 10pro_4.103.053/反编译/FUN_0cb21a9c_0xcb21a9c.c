// FUN_0cb21a9c @ 0xcb21a9c  (thumb)

uint FUN_0cb21a9c(byte *param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    uVar5 = 1;
    for (pbVar3 = param_1; *pbVar3 != 0; pbVar3 = pbVar3 + 1) {
      if (*pbVar3 == param_2) {
        if (uVar5 == 0xffffffff) {
          return 0xffffffff;
        }
        uVar5 = uVar5 + 1;
      }
    }
    if ((uVar5 < 0x40000000) && (iVar1 = FUN_0cb2a128(uVar5 << 2), iVar1 != 0)) {
      uVar6 = 0;
      pbVar3 = param_1;
      do {
        if ((*param_1 == param_2) || (*param_1 == 0)) {
          iVar4 = (int)param_1 - (int)pbVar3;
          if (iVar4 == -1) {
            for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
              FUN_0cb2a130(*(undefined4 *)(iVar1 + uVar5 * 4));
            }
            FUN_0cb2a130(iVar1);
            return 0xffffffff;
          }
          iVar2 = FUN_0cb2a128(iVar4 + 1);
          *(int *)(iVar1 + uVar6 * 4) = iVar2;
          if (iVar2 == 0) {
            for (uVar5 = 0; uVar5 < uVar6; uVar5 = uVar5 + 1) {
              FUN_0cb2a130(*(undefined4 *)(iVar1 + uVar5 * 4));
            }
            FUN_0cb2a130(iVar1);
            return 0xffffffff;
          }
          func_0x0cbbb388(iVar2,pbVar3,iVar4);
          *(undefined1 *)(*(int *)(iVar1 + uVar6 * 4) + iVar4) = 0;
          uVar6 = uVar6 + 1;
          if (*param_1 == 0) {
            *param_3 = iVar1;
            return uVar5;
          }
          pbVar3 = param_1 + 1;
        }
        param_1 = param_1 + 1;
      } while( true );
    }
  }
  return 0xffffffff;
}



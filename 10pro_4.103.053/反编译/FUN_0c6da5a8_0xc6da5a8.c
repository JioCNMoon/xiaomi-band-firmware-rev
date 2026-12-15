// FUN_0c6da5a8 @ 0xc6da5a8  (thumb)

undefined4
FUN_0c6da5a8(char *param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            uint param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 < 2) {
    return 0xffffffff;
  }
  uVar5 = (uint)(byte)param_1[1];
  uVar3 = uVar5 + 2;
  cVar1 = *param_1;
  if (uVar3 <= param_2) {
    iVar4 = 2;
    do {
      if (cVar1 == 'O') {
        if ((uVar5 - 1 < 0x20) &&
           ((uVar5 != param_4 || (iVar2 = FUN_0ca4ed90(param_1 + iVar4,param_3,uVar5), iVar2 != 0)))
           ) {
          if (param_6 < uVar5 * 2 + 1) {
            return 0xffffffff;
          }
          FUN_0c6e4758(param_1 + iVar4,uVar5,param_5,0x40);
          FUN_0ca4ef40(6,0,0x2cc6f940,0x2cc6f468,0x2cdd2ed8,param_5,uVar5);
          return 0;
        }
      }
      else if (((cVar1 == 'a') || ((byte)(cVar1 + 0x60U) < 3)) &&
              (iVar4 = FUN_0c6da5a8(param_1 + iVar4,uVar5,param_3,param_4,param_5,param_6),
              iVar4 == 0)) {
        return 0;
      }
      if (param_2 < uVar3 + 2) {
        return 0xffffffff;
      }
      iVar4 = uVar3 + 2;
      uVar5 = (uint)(byte)param_1[uVar3 + 1];
      cVar1 = param_1[uVar3];
      uVar3 = uVar5 + iVar4;
    } while (uVar3 <= param_2);
  }
  return 0xffffffff;
}



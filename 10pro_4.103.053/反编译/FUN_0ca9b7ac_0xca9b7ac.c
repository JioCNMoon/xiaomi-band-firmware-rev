// FUN_0ca9b7ac @ 0xca9b7ac  (thumb)

uint FUN_0ca9b7ac(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_68 [68];
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = 0;
  do {
    if ((*(int *)(param_3 + 0x18) != 0) &&
       (iVar1 = FUN_0ca9b454(param_3 + 0x34,param_2 + 0x70), iVar1 == 0)) {
      if ((*(int *)(param_2 + 0x118) << 0x1d < 0) &&
         ((-1 < (int)(*(uint *)(param_2 + 0x124) << 0x1e) ||
          ((*(uint *)(param_2 + 0x124) & 0x8001) != 0)))) {
LAB_0ca9b8e4:
        return uVar5 | 0x10;
      }
      if ((*(char *)(param_3 + 0xe8) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(param_3 + 0xe8) - 1) & *param_4) == 0)) {
        uVar5 = uVar5 | 0x20000;
      }
      if ((*(char *)(param_3 + 0xe9) == '\0') ||
         ((1 << (uint)(byte)(*(char *)(param_3 + 0xe9) - 1) & param_4[1]) == 0)) {
        uVar5 = uVar5 | 0x40000;
      }
      uVar2 = FUN_0ca82cf0();
      uVar3 = FUN_0ca83168();
      iVar1 = FUN_0ca83090(uVar2,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x10),
                           auStack_68);
      if (iVar1 != 0) goto LAB_0ca9b8e4;
      iVar1 = FUN_0ca9b508(param_4,param_2 + 0xcc);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x10000;
      }
      iVar1 = FUN_0ca857b0(*(undefined1 *)(param_3 + 0xe9),*(undefined4 *)(param_3 + 0xec),
                           param_2 + 0xcc,*(undefined1 *)(param_3 + 0xe8),auStack_68,uVar3,
                           *(undefined4 *)(param_3 + 0xe4),*(undefined4 *)(param_3 + 0xe0));
      if (iVar1 != 0) goto LAB_0ca9b8e4;
      iVar1 = FUN_0ca9a3f4(param_3 + 0x6c);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x20;
      }
      iVar1 = FUN_0ca9a478(param_3 + 0x54);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x400;
      }
      iVar1 = param_3 + 0x84;
      do {
        if (*(int *)(iVar1 + 0x10) == 0) break;
        if ((*(int *)(param_1 + 0x24) == *(int *)(iVar1 + 0x10)) &&
           (iVar4 = FUN_0ca4ed90(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(iVar1 + 0x14)),
           iVar4 == 0)) {
          return uVar5 | 2;
        }
        iVar1 = *(int *)(iVar1 + 0x3c);
      } while (iVar1 != 0);
    }
    param_3 = *(int *)(param_3 + 0xf0);
    if (param_3 == 0) {
      return uVar5;
    }
  } while( true );
}



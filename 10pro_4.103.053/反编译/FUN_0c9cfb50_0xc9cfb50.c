// FUN_0c9cfb50 @ 0xc9cfb50  (thumb)

int FUN_0c9cfb50(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  iStack_18 = param_3;
  iVar1 = FUN_0c9cf0f4();
  if ((*(char *)(iVar1 + 2) != '\a') || (*(char *)(iVar1 + 0x7c) == -1)) {
    return 0;
  }
  iVar5 = 2;
  do {
    if (param_2 == 0) {
      if (param_3 == 0) {
        iVar2 = FUN_0c9dad04();
        goto LAB_0c9cfbd2;
      }
      func_0x0cbbb418(*(undefined1 *)(iVar1 + 0x7c),&uStack_20,&uStack_1c);
      if (*(char *)(iVar1 + 0x80) == '\x01') {
        uStack_20 = uStack_20 << 1;
      }
      else if (*(char *)(iVar1 + 0x80) == '\x02') {
        uStack_20 = uStack_20 << 2;
      }
      uVar4 = *(uint *)(iVar1 + 0x10);
      if (((uVar4 <= uStack_1c) && (uVar3 = *(uint *)(iVar1 + 0x14), uStack_1c < uVar4 + uVar3)) &&
         (uVar6 = uVar3 >> 2, uStack_20 <= uVar3 >> 2)) {
        uVar7 = (uStack_1c - uVar4) / uVar6;
        uVar3 = uVar7 & 0xff;
        if ((uStack_1c - uVar4) - uVar6 * uVar7 < uVar6 - uStack_20) {
          if (uVar3 == 0) {
            uVar3 = 3;
          }
          else {
            uVar3 = uVar3 - 1 & 0xff;
          }
        }
        iVar2 = uVar6 * uVar3 + uVar4 + (uVar6 - uStack_20);
        goto LAB_0c9cfbd2;
      }
    }
    else {
      iVar2 = FUN_0c9dad68(*(undefined1 *)(iVar1 + 0x7c));
LAB_0c9cfbd2:
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (iVar5 == 1) {
      return 0;
    }
    iVar5 = 1;
  } while( true );
}



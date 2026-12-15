// FUN_0c95fc50 @ 0xc95fc50  (thumb)

undefined4 FUN_0c95fc50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 < 1) {
      return 0;
    }
    iVar3 = param_1[1];
    if (iVar3 != 0) {
      iVar4 = 0;
      uVar5 = 0;
      do {
        iVar1 = *(int *)(iVar3 + iVar4 * 0x7c);
        puVar6 = (undefined4 *)(iVar3 + iVar4 * 0x7c);
        if (iVar1 == 0) {
LAB_0c95fca4:
          if (iVar2 <= iVar4 + 1) {
            return uVar5;
          }
        }
        else {
          if (puVar6[0x14] != 0) {
            iVar2 = FUN_0c9f51a4(puVar6,0x2ce0e1e0,0);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2ccece38,0x2ce0e1c4,0x2ccece0c,*puVar6,puVar6[0x14]);
              uVar5 = 0xffffffea;
              iVar2 = *param_1;
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccece5c,0x2ce0e1c4,0x2ccece0c,*puVar6,puVar6[0x14]);
              iVar2 = *param_1;
            }
            goto LAB_0c95fca4;
          }
          FUN_0ca4ef40(3,0,0x2ccece1c,0x2ce0e1c4,0x2ccece0c,iVar1);
          iVar2 = *param_1;
          uVar5 = 0xffffffea;
          if (iVar2 <= iVar4 + 1) {
            return 0xffffffea;
          }
        }
        iVar4 = iVar4 + 1;
        iVar3 = param_1[1];
      } while( true );
    }
  }
  FUN_0ca4ef40(3,0,0x2ccecdf4,0x2ce0e1c4,0x2ccece0c);
  return 0xffffffea;
}



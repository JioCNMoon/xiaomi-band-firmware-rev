// FUN_0c373b8c @ 0xc373b8c  (thumb)

void FUN_0c373b8c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar6 = *(undefined4 **)(param_2 + 0xc);
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  iVar3 = puVar6[1];
  puVar1 = (undefined4 *)*puVar6;
  do {
    if (iVar3 == param_1) {
      FUN_0ca4ef40(6,0,0x2cc078cc,0x2cda257c,0x9b,param_1);
      puVar2 = *(undefined4 **)(param_2 + 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        if (puVar2 != puVar6) {
          puVar5 = (undefined4 *)*puVar2;
          do {
            if (puVar5 == puVar6) {
              if (*(int *)(param_2 + 0xc) != 0) {
                bVar7 = puVar6 == *(undefined4 **)(param_2 + 0x10);
                if (bVar7) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = *puVar6;
                }
                if (bVar7) {
                  *(undefined4 **)(param_2 + 0x10) = puVar2;
                }
                *puVar2 = uVar4;
                *puVar6 = 0;
                puVar5 = (undefined4 *)*puVar2;
                goto joined_r0x0c373c2a;
              }
            }
            else {
joined_r0x0c373c2a:
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c373be4;
            }
            puVar2 = puVar5;
            puVar5 = (undefined4 *)*puVar5;
          } while( true );
        }
        *(undefined4 *)(param_2 + 0xc) = *puVar6;
        if (*(undefined4 **)(param_2 + 0x10) == puVar6) {
          *(undefined4 *)(param_2 + 0x10) = 0;
        }
      }
LAB_0c373be4:
      FUN_0ca57f88(puVar6);
    }
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar3 = puVar1[1];
    puVar6 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// FUN_0cb43d9e @ 0xcb43d9e  (thumb)

undefined4 FUN_0cb43d9e(int param_1,undefined4 param_2,undefined4 *param_3,byte param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 auStack_30 [4];
  bool bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  puVar6 = auStack_30;
  uVar3 = 0xad42a47b;
LAB_0cb43dc2:
  do {
    while( true ) {
      while (uVar3 == 0xa741d6ce) {
        *(int *)(puVar6 + -8) = param_1;
        puVar6 = puVar6 + -8;
        uVar3 = 0xef37382c;
      }
      if (0xa741d6ce < uVar3) break;
      if (uVar3 == 0x57a620b5) {
LAB_0cb43de8:
        uVar3 = 0x7b3c48a7;
      }
      else if (uVar3 < 0x57a620b6) {
        if (uVar3 == 0x38caa74c) {
          bStack_2c = *(int *)(*unaff_r4 + 4) == 1;
          uVar3 = 0x5c4fa5ed;
        }
        else if (uVar3 < 0x38caa74d) {
          if (uVar3 == 0x69fe6a2) {
            uVar3 = 0xafeb3f3f;
          }
          else if (uVar3 == 0x386fb803) goto LAB_0cb43de8;
        }
        else if (uVar3 == 0x3dbf782a) {
          uVar2 = 0xffffffff;
          goto LAB_0cb43e00;
        }
      }
      else if (uVar3 == 0x7b3c48a7) {
        uVar3 = 0x69fe6a2;
      }
      else {
        if (uVar3 == 0xa3869da0) goto LAB_0cb43e64;
        if (uVar3 == 0x5c4fa5ed) {
          uVar7 = 0xc68a7b84;
          uVar3 = 0x386fb803;
          bVar1 = bStack_2c;
          goto LAB_0cb43e8e;
        }
      }
    }
    if (uVar3 == 0xc68a7b84) {
      uVar2 = **(undefined4 **)*unaff_r4;
    }
    else {
      if (0xc68a7b84 < uVar3) {
        if (uVar3 == 0xef37382c) {
          iVar4 = *(int *)(param_1 + 4);
          param_3 = (undefined4 *)(puVar6 + -8);
          unaff_r4 = (int *)(puVar6 + -0x10);
          iVar5 = iVar4;
          if (iVar4 < 2) {
            iVar5 = 0;
          }
          bStack_2b = (byte)iVar5;
          if (1 < iVar4) {
            bStack_2b = 1;
          }
          *(int *)(puVar6 + -0x10) = param_1;
          puVar6 = puVar6 + -0x10;
          uVar3 = 0xf7d5fd96;
        }
        else if (uVar3 == 0xf7d5fd96) {
          uVar7 = 0x3dbf782a;
          uVar3 = 0xddbca911;
          bVar1 = bStack_2b;
LAB_0cb43e8e:
          if ((bVar1 & 1) != 0) {
            uVar3 = uVar7;
          }
        }
        else if (uVar3 == 0xddbca911) {
LAB_0cb43e64:
          uVar3 = 0x38caa74c;
        }
        goto LAB_0cb43dc2;
      }
      if (uVar3 != 0xafeb3f3f) {
        if (uVar3 == 0xbdb11904) {
          return *param_3;
        }
        if ((uVar3 == 0xad42a47b) && (uVar3 = 0xef37382c, ((bStack_29 | bStack_2a) & 1) == 0)) {
          uVar3 = 0xa741d6ce;
        }
        goto LAB_0cb43dc2;
      }
      uVar2 = 0;
    }
LAB_0cb43e00:
    *param_3 = uVar2;
    uVar3 = 0xbdb11904;
  } while( true );
}



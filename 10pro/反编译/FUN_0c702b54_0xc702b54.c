// FUN_0c702b54 @ 0xc702b54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c702b54(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = 1;
  bStack_2a = 1;
  puVar5 = auStack_30;
  uVar2 = 0xfb08deee;
LAB_0c702b7a:
  do {
    while( true ) {
      while (uVar2 == 0x6869539c) {
        *param_2 = *(int *)*param_3 + *param_4 * 4;
        uVar2 = 0xb96548a2;
      }
      if (uVar2 < 0x6869539d) break;
      if (uVar2 == 0xb96548a2) {
LAB_0c702cb6:
        uVar2 = 0x4971cb21;
      }
      else if (uVar2 < 0xb96548a3) {
        if (uVar2 == 0x95c7be61) {
          *(int *)(*param_3 + 4) = *param_4;
          uVar2 = 0x8fce194;
        }
        else if (uVar2 < 0x95c7be62) {
          if (uVar2 == 0x6f72686c) {
            uVar2 = 0x648656d8;
          }
          else if (uVar2 == 0x83b33ffb) {
            *(int *)(puVar5 + -8) = param_1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(param_1 + 4);
            puVar5 = puVar5 + -0x10;
            uVar2 = 0x9c57fe46;
          }
        }
        else if (uVar2 == 0x9c57fe46) {
          param_3 = (int *)(puVar5 + -8);
          param_2 = (int *)(puVar5 + -0x10);
          param_4 = (int *)(puVar5 + -0x18);
          iVar1 = *(int *)(param_1 + 4);
          *(int *)(puVar5 + -8) = param_1;
          *(int *)(puVar5 + -0x18) = iVar1;
          iVar3 = iVar1;
          if (iVar1 < 1) {
            iVar3 = 0;
          }
          bStack_2b = (byte)iVar3;
          if (0 < iVar1) {
            bStack_2b = 1;
          }
          puVar5 = puVar5 + -0x18;
          uVar2 = 0x5e7db48f;
        }
      }
      else {
        if (uVar2 == _FUN_0c702d28) {
          return;
        }
        if (_FUN_0c702d28 < uVar2) {
          if ((uVar2 == 0xfb08deee) && (uVar2 = 0x9c57fe46, ((bStack_29 | bStack_2a) & 1) == 0)) {
            uVar2 = 0x83b33ffb;
          }
        }
        else if (uVar2 == 0xbaf81b86) {
          *param_2 = *(int *)*param_3 + *param_4 * 4;
LAB_0c702bda:
          uVar2 = 0x6869539c;
        }
        else if (uVar2 == 0xe04a18f7) {
          uVar2 = 0x6f72686c;
        }
      }
    }
    if (uVar2 != 0x5918d604) {
      if (uVar2 < 0x5918d605) {
        if (uVar2 == _FUN_0c702cf8) {
          iVar3 = *(int *)(*param_2 + -4);
          *param_2 = *param_2 + -4;
          uVar2 = 0x4ba7ea40;
          if (iVar3 == 0) {
            uVar2 = 0x68080cc7;
          }
          goto LAB_0c702b7a;
        }
        if (_FUN_0c702cf8 <= uVar2 && uVar2 != _FUN_0c702cf8) {
          if (uVar2 == 0x4971cb21) {
            uVar2 = _FUN_0c702cf8;
            if (*param_4 < 1) {
              uVar2 = 0x95c7be61;
            }
          }
          else if (uVar2 == 0x4ba7ea40) {
            uVar2 = 0x95c7be61;
          }
          goto LAB_0c702b7a;
        }
        if (uVar2 == 0x8fce194) {
          uVar2 = _FUN_0c702d28;
          if (*(int *)(*param_3 + 4) == 0) {
            uVar2 = 0x5918d604;
          }
          goto LAB_0c702b7a;
        }
        uVar4 = 0x20c0e4a6;
      }
      else {
        if (uVar2 == 0x648656d8) {
          *param_4 = *param_4 + -1;
          goto LAB_0c702cb6;
        }
        if (uVar2 < 0x648656d9) {
          if (uVar2 == 0x5e7db48f) {
            uVar2 = 0x8fce194;
            if ((bStack_2b & 1) != 0) {
              uVar2 = 0x6028945c;
            }
          }
          else if (uVar2 == 0x6028945c) goto LAB_0c702bda;
          goto LAB_0c702b7a;
        }
        uVar4 = 0x68080cc7;
      }
      if (uVar2 == uVar4) {
        uVar2 = 0xe04a18f7;
      }
      goto LAB_0c702b7a;
    }
    *(undefined4 *)(*param_3 + 0xc) = 0;
    uVar2 = _FUN_0c702d28;
  } while( true );
}



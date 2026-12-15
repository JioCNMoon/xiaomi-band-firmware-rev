// FUN_0cb439a6 @ 0xcb439a6  (thumb)

int FUN_0cb439a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  undefined1 *puVar3;
  undefined1 auStack_30 [5];
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_4;
  bStack_2a = param_4;
  uVar1 = 0xef80198b;
  puVar3 = auStack_30;
LAB_0cb439cc:
  do {
    while (uVar1 == 0x6380b466) {
      iVar2 = *unaff_r8 + 0x1f;
      if (iVar2 < 0) {
        iVar2 = *unaff_r8 + 0x3e;
      }
      iVar2 = FUN_0cb43858(*unaff_r5,iVar2 >> 5);
      *unaff_r6 = iVar2;
LAB_0cb43a36:
      uVar1 = 0xe8d11aff;
    }
    if (uVar1 < 0x6380b467) {
      if (uVar1 == 0x22a743b7) {
        unaff_r6 = (int *)(puVar3 + -8);
        unaff_r5 = (int *)(puVar3 + -0x10);
        unaff_r8 = (int *)(puVar3 + -0x18);
        *(undefined4 *)(puVar3 + -0x18) = 0x20;
        *(undefined4 *)(puVar3 + -0x10) = param_1;
        bStack_2b = 0;
        uVar1 = 0xf816496;
        puVar3 = puVar3 + -0x18;
      }
      else if (uVar1 < 0x22a743b8) {
        if (uVar1 == 0xaa6f848) {
          iVar2 = *unaff_r5;
LAB_0cb43a34:
          *unaff_r6 = iVar2;
          goto LAB_0cb43a36;
        }
        if ((uVar1 == 0xf816496) && (uVar1 = 0x3e23c8ce, (bStack_2b & 1) != 0)) {
          uVar1 = 0xf56fefc7;
        }
      }
      else if (uVar1 == 0x3e23c8ce) {
        iVar2 = *unaff_r8 + 0x1f;
        if (iVar2 < 0) {
          iVar2 = *unaff_r8 + 0x3e;
        }
        uVar1 = 0xaa6f848;
        if (*(int *)(*unaff_r5 + 8) < iVar2 >> 5) {
          uVar1 = 0x6380b466;
        }
      }
      goto LAB_0cb439cc;
    }
    if (uVar1 == 0xef80198b) {
      uVar1 = 0x22a743b7;
      if (((bStack_29 ^ bStack_2a | bStack_29 & bStack_2a) & 1) == 0) {
        uVar1 = 0xda5ee03c;
      }
    }
    else if (uVar1 < 0xef80198c) {
      if (uVar1 == 0xda5ee03c) {
        *(undefined4 *)(puVar3 + -8) = 0x20;
        *(undefined4 *)(puVar3 + -0x10) = param_1;
        uVar1 = 0x22a743b7;
        puVar3 = puVar3 + -0x10;
      }
      else if (uVar1 == 0xe8d11aff) {
        return *unaff_r6;
      }
    }
    else if (uVar1 == 0xf56fefc7) {
      iVar2 = 0;
      goto LAB_0cb43a34;
    }
  } while( true );
}



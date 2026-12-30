// FUN_0c703fd2 @ 0xc703fd2  (thumb)

undefined4 FUN_0c703fd2(undefined4 param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  uint *unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uStack_38;
  int iStack_34;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  undefined4 uStack_2c;
  
  uStack_38 = param_1;
  iStack_34 = param_2;
  uVar1 = 0xdefb8b01;
  bStack_2d = param_4;
  bStack_2e = param_4;
  puVar6 = &uStack_38;
LAB_0c703fee:
  do {
    while (uVar1 == 0x7be0df71) {
      iVar4 = *unaff_r9;
      iVar5 = *unaff_r8;
      iVar3 = *unaff_r4;
      *unaff_r5 = *(uint *)(iVar4 + 0xc);
      uVar2 = FUN_0c703964(iVar3,iVar4,iVar5);
      *unaff_r6 = uVar2;
LAB_0c70409c:
      uVar1 = 0x75eeaa23;
    }
    if (uVar1 < 0x7be0df72) {
      if (uVar1 == 0x470448ab) {
        *(uint *)(*unaff_r4 + 0xc) = *unaff_r5;
      }
      else {
        if (uVar1 < 0x470448ac) {
          if (uVar1 != 0x3bffec7e) {
            if (uVar1 < 0x3bffec7f) {
              if (uVar1 == 0x1c753322) {
                iVar3 = FUN_0c7036d0(*unaff_r9,*unaff_r8);
                *unaff_r10 = iVar3;
                if (iVar3 < 1) {
                  uVar1 = 0x8c02eb76;
                }
                else {
                  uVar1 = 0x449f25b4;
                }
                goto LAB_0c703fee;
              }
              if (uVar1 != 0x38d7869a) goto LAB_0c703fee;
            }
            else {
              if (uVar1 != 0x449f25b4) goto LAB_0c703fee;
              iVar4 = *unaff_r9;
              iVar5 = *unaff_r8;
              iVar3 = *unaff_r4;
              *unaff_r5 = *(uint *)(iVar4 + 0xc);
              uVar2 = FUN_0c703aa4(iVar3,iVar4,iVar5);
              *unaff_r6 = uVar2;
            }
            uVar1 = 0xa7f8054c;
            goto LAB_0c703fee;
          }
          iVar3 = *unaff_r4;
          *unaff_r5 = 0;
          FUN_0c702ab0(iVar3);
          uVar1 = 0xe2fa907c;
          *unaff_r6 = 1;
          goto LAB_0c703fee;
        }
        if (uVar1 == 0x70d9b7a3) {
          iVar4 = *unaff_r8;
          iVar5 = *unaff_r9;
          iVar3 = *unaff_r4;
          *unaff_r5 = (uint)(*(int *)(iVar4 + 0xc) == 0);
          uVar2 = FUN_0c703aa4(iVar3,iVar4,iVar5);
          *unaff_r6 = uVar2;
LAB_0c7040c6:
          uVar1 = 0x38d7869a;
          goto LAB_0c703fee;
        }
        if (uVar1 < 0x70d9b7a4) {
          if (uVar1 == 0x48c3f191) {
            uVar1 = 0x7be0df71;
            if ((bStack_2f & 1) == 0) {
              uVar1 = 0x1c753322;
            }
          }
          else if (uVar1 == 0x4b0c2499) {
            uVar1 = 0xb33dfe37;
            *(uint *)(*unaff_r4 + 0xc) = *unaff_r5;
            uStack_2c = *unaff_r6;
          }
          goto LAB_0c703fee;
        }
        if (uVar1 != 0x75eeaa23) goto LAB_0c703fee;
      }
      uVar1 = 0x4b0c2499;
      goto LAB_0c703fee;
    }
    if (uVar1 != 0xd613aba5) {
      if (uVar1 < 0xd613aba6) {
        if (uVar1 == 0xb33dfe37) {
          return uStack_2c;
        }
        if (uVar1 < 0xb33dfe38) {
          bVar7 = uVar1 < 0x8c02eb76;
          if (uVar1 == 0x8c02eb76) {
            uVar1 = *unaff_r10 >> 0x20 & 0x70d9b7a3;
            if (bVar7) {
              uVar1 = 0xf6b81538;
            }
          }
          else if (uVar1 == 0xa7f8054c) goto LAB_0c70409c;
          goto LAB_0c703fee;
        }
        if (uVar1 != 0xb6437361) goto LAB_0c703fee;
        iVar3 = *unaff_r4;
        *unaff_r5 = 0;
        FUN_0c702ab0(iVar3);
        *unaff_r6 = 1;
      }
      else {
        if (uVar1 == 0xf6428a43) {
          *(undefined4 *)((int)puVar6 + -0x18) = uStack_38;
          uVar1 = 0xd613aba5;
          *(int *)((int)puVar6 + -8) = iStack_34;
          *(int *)((int)puVar6 + -0x10) = param_3;
          puVar6 = (undefined4 *)((int)puVar6 + -0x18);
          goto LAB_0c703fee;
        }
        if (uVar1 < 0xf6428a44) {
          if (uVar1 == 0xdefb8b01) {
            uVar1 = 0xf6428a43;
            if (((bStack_2d | bStack_2e) & 1) != 0) {
              uVar1 = 0xd613aba5;
            }
          }
          else if (uVar1 == 0xe2fa907c) goto LAB_0c7040c6;
          goto LAB_0c703fee;
        }
        if (uVar1 != 0xf6b81538) goto LAB_0c703fee;
      }
      uVar1 = 0x3bffec7e;
      goto LAB_0c703fee;
    }
    unaff_r4 = (int *)((int)puVar6 + -8);
    unaff_r9 = (int *)((int)puVar6 + -0x10);
    iVar3 = *(int *)(param_3 + 0xc);
    *(undefined4 *)((int)puVar6 + -8) = uStack_38;
    unaff_r8 = (int *)((int)puVar6 + -0x18);
    *(int *)((int)puVar6 + -0x10) = iStack_34;
    iVar3 = *(int *)(iStack_34 + 0xc) - iVar3;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    unaff_r6 = (undefined4 *)((int)puVar6 + -0x20);
    unaff_r5 = (uint *)((int)puVar6 + -0x28);
    unaff_r10 = (int *)((int)puVar6 + -0x30);
    uVar1 = 0x48c3f191;
    *(int *)((int)puVar6 + -0x18) = param_3;
    bStack_2f = (byte)iVar3;
    puVar6 = (undefined4 *)((int)puVar6 + -0x30);
  } while( true );
}



// FUN_0c1039c0 @ 0xc1039c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c1039c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  do {
    do {
      bVar4 = false;
      iStack_88 = 0;
      iStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      iStack_70 = 0;
      uStack_74 = 0x1000000;
      iStack_6c = 1;
      do {
        uVar1 = FUN_0c0ffa7c(param_1,&iStack_68,&iStack_70,0xffffffff,0xffffffff,0,0,0);
        if (uVar1 != 0) {
          return uVar1;
        }
        if (uStack_74._3_1_ == '\0') {
          uVar1 = FUN_0c1000f8(param_1,&iStack_70,auStack_48);
          if ((int)uVar1 < 0) {
            if (uVar1 != 0xfffffffe) {
              return uVar1;
            }
            goto LAB_0c103a12;
          }
          uVar1 = FUN_0c0ff54c(param_1,auStack_48,uVar1,&iStack_a0,uVar1 & 0x3ff);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if (iStack_70 == iStack_a0) {
            if (iStack_9c != iStack_6c) goto LAB_0c103b12;
            goto LAB_0c103a12;
          }
          if ((iStack_6c == iStack_a0) && (iStack_9c == iStack_70)) goto LAB_0c103a12;
LAB_0c103b12:
          uVar1 = *(uint *)(param_1 + 0x30);
          if (((uVar1 >> 0x14 & 0x700) == 0) ||
             ((((iStack_88 != *(int *)(param_1 + 0x34) && (iStack_84 != *(int *)(param_1 + 0x38)))
               && (iStack_84 != *(int *)(param_1 + 0x34))) &&
              (*(int *)(param_1 + 0x38) != iStack_88)))) {
LAB_0c103b36:
            uStack_98 = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(uint *)(param_1 + 0x30) = uVar1 & 0x800003ff;
            uVar1 = (uVar1 << 0xc) >> 0x16;
            if (uVar1 == 0x3ff) goto LAB_0c103b36;
            uStack_98 = uVar1 << 10 | 0x4ff00000;
          }
          piStack_94 = (int *)0x0;
          uStack_90 = 0x600ffc08;
          piStack_8c = &iStack_a0;
          uVar1 = FUN_0c1035c4(param_1,&iStack_88,&uStack_98,2);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if (uVar1 == 3) {
            bVar4 = true;
          }
        }
        else {
LAB_0c103a12:
          iStack_88 = iStack_68;
          iStack_84 = iStack_64;
          uStack_80 = uStack_60;
          uStack_7c = uStack_5c;
          uStack_78 = uStack_58;
          uStack_74 = uStack_54;
          iStack_70 = iStack_50;
          iStack_6c = iStack_4c;
        }
      } while ((iStack_70 != -1) && (iStack_6c != -1));
    } while (bVar4);
    uStack_74 = 0x1000000;
    iStack_6c = 1;
    iVar2 = 0;
    iStack_88 = 0;
    iStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    iStack_70 = 0;
    do {
      uVar1 = FUN_0c0ffa7c(param_1,&iStack_68,&iStack_70,0xffffffff,0xffffffff,0,0,0);
      if (uVar1 != 0) {
        return uVar1;
      }
      if ((uStack_74._3_1_ == '\0') &&
         (uVar1 = FUN_0c1000f8(param_1,&iStack_70,auStack_48), (int)uVar1 < 0)) {
        if (uVar1 != 0xfffffffe) {
          return uVar1;
        }
        if (param_2 == 0) goto LAB_0c103a7c;
        uVar1 = FUN_0c0ff09c(param_1,&iStack_68,param_1 + 0x48);
        if (uVar1 != 0) {
          return uVar1;
        }
        uStack_98 = ((uStack_54 >> 0x18) + 0x600) * 0x100000 | 0xffc08;
        piStack_94 = &iStack_50;
        uVar1 = FUN_0c1035c4(param_1,&iStack_88,&uStack_98,1);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        if (uVar1 == 3) {
          iVar2 = param_2;
        }
      }
      else {
LAB_0c103a7c:
        iStack_88 = iStack_68;
        iStack_84 = iStack_64;
        uStack_80 = uStack_60;
        uStack_7c = uStack_5c;
        uStack_78 = uStack_58;
        uStack_74 = uStack_54;
        iStack_70 = iStack_50;
        iStack_6c = iStack_4c;
      }
    } while ((iStack_70 != -1) && (iStack_6c != -1));
    if (iVar2 == 0) {
      uVar1 = *(uint *)(param_1 + 0x30) & 0x3ff;
      iVar2 = (int)(char)-(char)uVar1;
      if ((0x1fe < uVar1) && (0 < iVar2)) {
        FUN_0c124180(0x2cb25a00,0x12b1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar3 = iVar2 + *(uint *)(param_1 + 0x30);
      uVar1 = uVar3 & 0x3ff;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      *(uint *)(param_1 + 0x30) = uVar3 & 0x7fffffff | uVar1 << 0x1f;
      return 0;
    }
  } while( true );
}



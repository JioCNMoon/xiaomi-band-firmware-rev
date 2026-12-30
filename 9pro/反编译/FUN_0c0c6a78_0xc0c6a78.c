// FUN_0c0c6a78 @ 0xc0c6a78  (thumb)

void FUN_0c0c6a78(uint param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r8;
  bool bVar4;
  
  do {
    bVar4 = unaff_r4 <= param_1;
    while (!bVar4) {
LAB_0c0c6a9e:
      do {
        iVar1 = FUN_0c0c6972();
        if (iVar1 < 0) {
          unaff_r4 = 0xffffffff;
          uVar3 = 0;
          goto LAB_0c0c6aca;
        }
        if (unaff_r4 < *(uint *)(unaff_r5 + 0x28)) {
          unaff_r4 = *(uint *)(unaff_r5 + 0x28);
        }
        param_1 = *(uint *)(unaff_r5 + 0x2c);
        param_2 = *(int *)(unaff_r5 + 0x30);
      } while (param_1 < unaff_r4);
      if (*(int *)(unaff_r5 + 0x34) == 0) {
        do {
          uVar2 = unaff_r4 + param_2;
          uVar3 = uVar2 & 0xffff;
          if (uVar3 < *(uint *)(unaff_r6 + 0x10)) {
            if (uVar3 != 0) goto LAB_0c0c6aca;
          }
          else {
            if ((int)uVar2 < 0) {
              if (-1 < (int)(param_1 + param_2)) {
                unaff_r4 = -param_2;
                goto LAB_0c0c6a98;
              }
            }
            else if (0xffff < (int)uVar2) break;
            if ((int)(param_1 + param_2) < 0x10000) break;
            unaff_r4 = 0x10000 - param_2;
          }
LAB_0c0c6a98:
          unaff_r4 = unaff_r4 + 1;
        } while (unaff_r4 <= param_1);
        goto LAB_0c0c6a9e;
      }
      param_3 = (undefined1 *)
                (*(int *)(unaff_r5 + 0x34) + (unaff_r4 - *(int *)(unaff_r5 + 0x28)) * 2);
      bVar4 = param_3 <= unaff_r8;
    }
    if ((CONCAT11(*param_3,param_3[1]) != 0) &&
       (uVar3 = (uint)CONCAT11(*param_3,param_3[1]) + param_2 & 0xffff, uVar3 != 0)) {
LAB_0c0c6aca:
      *(uint *)(unaff_r5 + 0x18) = unaff_r4;
      *(uint *)(unaff_r5 + 0x1c) = uVar3;
      return;
    }
    unaff_r4 = unaff_r4 + 1;
    param_3 = param_3 + 2;
  } while( true );
}



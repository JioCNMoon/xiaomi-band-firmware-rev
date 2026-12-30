// FUN_0c0c6a54 @ 0xc0c6a54  (thumb)

void FUN_0c0c6a54(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r8;
  bool bVar5;
  
  do {
    if (param_3 == 0) {
      do {
        uVar3 = unaff_r4 + param_2;
        uVar4 = uVar3 & 0xffff;
        if (uVar4 < *(uint *)(unaff_r6 + 0x10)) {
          if (uVar4 != 0) goto LAB_0c0c6aca;
        }
        else {
          if ((int)uVar3 < 0) {
            if (-1 < (int)(param_1 + param_2)) {
              unaff_r4 = -param_2;
              goto LAB_0c0c6a98;
            }
          }
          else if (0xffff < (int)uVar3) break;
          if ((int)(param_1 + param_2) < 0x10000) break;
          unaff_r4 = 0x10000 - param_2;
        }
LAB_0c0c6a98:
        unaff_r4 = unaff_r4 + 1;
      } while (unaff_r4 <= param_1);
    }
    else {
      puVar2 = (undefined1 *)(param_3 + (unaff_r4 - *(int *)(unaff_r5 + 0x28)) * 2);
      bVar5 = puVar2 <= unaff_r8;
      while (bVar5) {
        if ((CONCAT11(*puVar2,puVar2[1]) != 0) &&
           (uVar4 = (uint)CONCAT11(*puVar2,puVar2[1]) + param_2 & 0xffff, uVar4 != 0))
        goto LAB_0c0c6aca;
        unaff_r4 = unaff_r4 + 1;
        bVar5 = unaff_r4 <= param_1;
        puVar2 = puVar2 + 2;
      }
    }
    do {
      iVar1 = FUN_0c0c6972();
      if (iVar1 < 0) {
        unaff_r4 = 0xffffffff;
        uVar4 = 0;
LAB_0c0c6aca:
        *(uint *)(unaff_r5 + 0x18) = unaff_r4;
        *(uint *)(unaff_r5 + 0x1c) = uVar4;
        return;
      }
      if (unaff_r4 < *(uint *)(unaff_r5 + 0x28)) {
        unaff_r4 = *(uint *)(unaff_r5 + 0x28);
      }
      param_1 = *(uint *)(unaff_r5 + 0x2c);
      param_2 = *(int *)(unaff_r5 + 0x30);
      param_3 = *(int *)(unaff_r5 + 0x34);
    } while (param_1 < unaff_r4);
  } while( true );
}



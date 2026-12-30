// FUN_0c24b16c @ 0xc24b16c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c24b16c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *in_stack_000003b0;
  
  uVar1 = _FUN_0c24b3a0;
  if (param_2 == 0) {
    puVar6 = (uint *)0xd20;
    iVar5 = 0x90c;
  }
  else {
    puVar6 = (uint *)0xd1c;
    iVar5 = 0x91c;
  }
  bVar3 = *in_stack_000003b0;
  do {
    if (bVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_0c261220(in_stack_000003b0,uVar1,4);
    if (iVar2 == 0) goto LAB_0c24b24a;
    uVar4 = (uint)in_stack_000003b0[4];
    if (uVar4 == 0x20) {
LAB_0c24b1ce:
      if (((*(uint *)(iVar5 + 8) & 0x28) != 0) || (iVar2 = FUN_0c269b04(), iVar2 != 0)) {
        *puVar6 = *puVar6 | 8;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 8;
        if ((*(int *)(iVar5 + 4) == 8) || (*(int *)(iVar5 + 4) == 0x20)) {
          iVar2 = FUN_0c24fb90(0xc,param_2,in_stack_000003b0);
          if (iVar2 != 0) goto joined_r0x0c24b2ce;
          bRam00000cec = bRam00000cec & 0xdf;
        }
      }
    }
    else {
      if (uVar4 < 0x21) {
        if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b1ce;
      }
      else if (uVar4 == 0x2c) goto LAB_0c24b1ce;
LAB_0c24b24a:
      iVar2 = FUN_0c261220(in_stack_000003b0,0x2cc950dc,6);
      if (iVar2 == 0) goto LAB_0c24b26a;
      uVar4 = (uint)in_stack_000003b0[6];
      if (uVar4 != 0x20) {
        if (uVar4 < 0x21) {
          if ((uVar4 != 0) && (4 < uVar4 - 9)) {
LAB_0c24b26a:
            iVar2 = FUN_0c261220(in_stack_000003b0,0x2cb42e78,5);
            if (iVar2 == 0) goto LAB_0c24b28a;
            uVar4 = (uint)in_stack_000003b0[5];
            if (uVar4 == 0x20) {
LAB_0c24b2fe:
              *puVar6 = *puVar6 | 1;
              *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
              if (*(int *)(iVar5 + 4) != 1) goto LAB_0c24b1fa;
            }
            else {
              if (0x20 < uVar4) {
                if (uVar4 != 0x2c) goto LAB_0c24b28a;
                goto LAB_0c24b2fe;
              }
              if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2fe;
LAB_0c24b28a:
              iVar2 = FUN_0c261220(in_stack_000003b0,0x2cb42e80,6);
              if (iVar2 == 0) goto LAB_0c24b1fa;
              uVar4 = (uint)in_stack_000003b0[6];
              if (uVar4 != 0x20) {
                if (uVar4 < 0x21) {
                  if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2aa;
                }
                else if (uVar4 == 0x2c) goto LAB_0c24b2aa;
                goto LAB_0c24b1fa;
              }
LAB_0c24b2aa:
              *puVar6 = *puVar6 | 0x40;
              *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x40;
              if (*(int *)(iVar5 + 4) != 0x40) goto LAB_0c24b1fa;
            }
            *(undefined4 *)(iVar5 + 8) = 0;
            goto joined_r0x0c24b2ce;
          }
        }
        else if (uVar4 != 0x2c) goto LAB_0c24b26a;
      }
      if (*(int *)(iVar5 + 8) << 0x1e < 0) {
        if ((int)((uint)bRam0000066a << 0x1c) < 0) {
          FUN_0c23f820(0xc,0x2cb42f44);
        }
      }
      else {
        iVar2 = FUN_0c269704();
        if (iVar2 != 0) {
          *puVar6 = *puVar6 | 2;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
          iVar2 = Mkh(0xc,param_2,in_stack_000003b0);
          if (iVar2 != 0) {
joined_r0x0c24b2ce:
            if ((int)((uint)bRam0000066a << 0x1c) < 0) {
              FUN_0c23f820(0xc,_FUN_0c24b3ac);
              bRam00000cec = bRam00000cec | 0x20;
            }
            else {
              bRam00000cec = bRam00000cec | 0x20;
            }
          }
        }
      }
    }
LAB_0c24b1fa:
    bVar3 = *in_stack_000003b0;
    if (bVar3 == 0) {
      return 0;
    }
    do {
      pbVar7 = in_stack_000003b0;
      if (bVar3 == 0x2c) break;
      in_stack_000003b0 = pbVar7 + 1;
      bVar3 = *in_stack_000003b0;
    } while (bVar3 != 0);
    in_stack_000003b0 = pbVar7 + 1;
    uVar4 = (uint)*in_stack_000003b0;
    if (uVar4 == 0) {
      return 0;
    }
    while ((uVar4 == 0x20 || (uVar4 - 9 < 5))) {
      in_stack_000003b0 = in_stack_000003b0 + 1;
      uVar4 = (uint)*in_stack_000003b0;
      if (uVar4 == 0) {
        return 0;
      }
    }
    bVar3 = *in_stack_000003b0;
  } while( true );
}



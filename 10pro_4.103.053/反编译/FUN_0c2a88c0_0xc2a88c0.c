// FUN_0c2a88c0 @ 0xc2a88c0  (thumb)

undefined4 FUN_0c2a88c0(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    puVar5 = (uint *)(param_1 + 0xd14);
    iVar4 = param_1 + 0x900;
  }
  else {
    puVar5 = (uint *)(param_1 + 0xd10);
    iVar4 = param_1 + 0x910;
  }
  bVar2 = *param_3;
  do {
    if (bVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c2be474(param_3,0x2cbea4a0,4);
    if (iVar1 == 0) goto LAB_0c2a898a;
    uVar3 = (uint)param_3[4];
    if (uVar3 == 0x20) {
LAB_0c2a890e:
      if (((*(uint *)(iVar4 + 8) & 0x28) != 0) || (iVar1 = FUN_0c2c6d98(), iVar1 != 0)) {
        *puVar5 = *puVar5 | 8;
        *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 8;
        if ((*(int *)(iVar4 + 4) == 8) || (*(int *)(iVar4 + 4) == 0x20)) {
          iVar1 = FUN_0c2ad12c(param_1,param_2,param_3);
          if (iVar1 != 0) {
LAB_0c2a8ab0:
            bVar2 = *(byte *)(param_1 + 0x65e);
            goto joined_r0x0c2a8a0e;
          }
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xdf;
        }
      }
    }
    else {
      if (uVar3 < 0x21) {
        if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c2a890e;
      }
      else if (uVar3 == 0x2c) goto LAB_0c2a890e;
LAB_0c2a898a:
      iVar1 = FUN_0c2be474(param_3,0x2cc13fa4,6);
      if (iVar1 == 0) goto LAB_0c2a89aa;
      uVar3 = (uint)param_3[6];
      if (uVar3 == 0x20) {
LAB_0c2a8a22:
        if (*(int *)(iVar4 + 8) << 0x1e < 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbea574);
          }
        }
        else {
          iVar1 = FUN_0c2c6998();
          if (iVar1 != 0) {
            *puVar5 = *puVar5 | 2;
            *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 2;
            iVar1 = FUN_0c2acf6c(param_1,param_2,param_3);
            if (iVar1 != 0) goto LAB_0c2a8ab0;
          }
        }
      }
      else {
        if (0x20 < uVar3) {
          if (uVar3 != 0x2c) goto LAB_0c2a89aa;
          goto LAB_0c2a8a22;
        }
        if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c2a8a22;
LAB_0c2a89aa:
        iVar1 = FUN_0c2be474(param_3,0x2cbea4a8,5);
        if (iVar1 == 0) goto LAB_0c2a89ca;
        uVar3 = (uint)param_3[5];
        if (uVar3 == 0x20) {
LAB_0c2a8a3e:
          *puVar5 = *puVar5 | 1;
          *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 1;
          if (*(int *)(iVar4 + 4) != 1) goto LAB_0c2a893a;
        }
        else {
          if (0x20 < uVar3) {
            if (uVar3 != 0x2c) goto LAB_0c2a89ca;
            goto LAB_0c2a8a3e;
          }
          if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c2a8a3e;
LAB_0c2a89ca:
          iVar1 = FUN_0c2be474(param_3,0x2cbea4b0,6);
          if (iVar1 == 0) goto LAB_0c2a893a;
          uVar3 = (uint)param_3[6];
          if (uVar3 != 0x20) {
            if (uVar3 < 0x21) {
              if ((uVar3 == 0) || (uVar3 - 9 < 5)) goto LAB_0c2a89ea;
            }
            else if (uVar3 == 0x2c) goto LAB_0c2a89ea;
            goto LAB_0c2a893a;
          }
LAB_0c2a89ea:
          *puVar5 = *puVar5 | 0x40;
          *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x40;
          if (*(int *)(iVar4 + 4) != 0x40) goto LAB_0c2a893a;
        }
        *(undefined4 *)(iVar4 + 8) = 0;
        bVar2 = *(byte *)(param_1 + 0x65e);
joined_r0x0c2a8a0e:
        if ((int)((uint)bVar2 << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbea54c);
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
        else {
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
      }
    }
LAB_0c2a893a:
    bVar2 = *param_3;
    if (bVar2 == 0) {
      return 0;
    }
    do {
      pbVar6 = param_3;
      if (bVar2 == 0x2c) break;
      param_3 = pbVar6 + 1;
      bVar2 = *param_3;
    } while (bVar2 != 0);
    param_3 = pbVar6 + 1;
    uVar3 = (uint)*param_3;
    if (uVar3 == 0) {
      return 0;
    }
    while ((uVar3 == 0x20 || (uVar3 - 9 < 5))) {
      param_3 = param_3 + 1;
      uVar3 = (uint)*param_3;
      if (uVar3 == 0) {
        return 0;
      }
    }
    bVar2 = *param_3;
  } while( true );
}



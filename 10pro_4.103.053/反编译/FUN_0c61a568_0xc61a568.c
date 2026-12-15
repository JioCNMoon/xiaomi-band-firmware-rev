// FUN_0c61a568 @ 0xc61a568  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c61a568(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar12;
  
  iVar10 = *(int *)(param_1 + 0x3f4);
  if (iVar10 == 0) {
    uVar5 = FUN_0c8d95a0(0x2cc4bd98);
    *(undefined4 *)(param_1 + 0x3f4) = uVar5;
    FUN_0c8d9ed4(uVar5,1);
    uVar11 = FUN_0c8d8c0c();
    if (uVar11 < 60000) {
      uVar11 = 60000;
    }
    FUN_0c8d9cb4(*(undefined4 *)(param_1 + 0x3f4),uVar11);
    FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x3f4),2);
    FUN_0c8d9d5c(*(undefined4 *)(param_1 + 0x3f4),2);
    FUN_0c8d9b98(*(undefined4 *)(param_1 + 0x3f4),0);
    iRam201057e8 = param_1;
    FUN_0c8d9fe4(&UNK_0c61a659);
    if (*(int *)(param_1 + 0x3f0) != 0) {
      func_0x0c596ec8();
    }
    uVar5 = func_0x0c596ed8(0xc61a2e9,60000,param_1);
    iVar10 = *(int *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0x3f0) = uVar5;
    puVar4 = (undefined4 *)(**(code **)(iVar10 + 0x80))(iVar10);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[1];
      uVar7 = puVar4[2];
      uVar8 = puVar4[3];
      *(undefined4 *)(param_1 + 0x1a8) = *puVar4;
      *(undefined4 *)(param_1 + 0x1ac) = uVar5;
      *(undefined4 *)(param_1 + 0x1b0) = uVar7;
      *(undefined4 *)(param_1 + 0x1b4) = uVar8;
      uVar8 = puVar4[4];
      uVar5 = puVar4[6];
      uVar7 = puVar4[7];
      *(undefined4 *)(param_1 + 0x1bc) = puVar4[5];
      *(undefined4 *)(param_1 + 0x1b8) = uVar8;
      *(undefined4 *)(param_1 + 0x1c0) = uVar5;
      *(undefined4 *)(param_1 + 0x1c4) = uVar7;
      func_0x0c596140(param_1 + 0x134,param_1 + 0x1a8);
    }
                    /* WARNING: Could not recover jumptable at 0x0c61a646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar10 + 0x88))(iVar10);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar10 + 8),iVar10,uRam2ce009f0)
  ;
  if ((*(char *)(iVar10 + 0x13) != '\x01') &&
     (*(undefined1 *)(iVar10 + 0x13) = 1, *(char *)(iVar10 + 0x1d) != '\0')) {
    uRam201179c8 = uRam201178d4;
    cRam201179c4 = cRam201178d0;
    cRam201179c5 = cRam201178d1;
    if (puRam201178f8 != (uint *)0x201178f8) {
      bVar12 = true;
      puVar9 = puRam201178f8;
      if (cRam201178d0 == '\0') {
        do {
          if ((char)puVar9[5] != '\0') {
            cRam201179c5 = (char)puVar9[5] == '\x01';
          }
          uRam201179c8 = uRam201179c8 & (int)puVar9[6] >> 0x20;
          if (!bVar12) {
            uRam201179c8 = puVar9[6];
          }
          if (*(char *)((int)puVar9 + 0x13) != '\0') {
            cRam201179c4 = *(char *)((int)puVar9 + 0x13) == '\x01';
          }
          puVar9 = (uint *)*puVar9;
          bVar12 = 0x201178f7 < puVar9;
        } while (puVar9 != (uint *)0x201178f8);
      }
      else {
        do {
          if ((char)puVar9[5] != '\0') {
            cRam201179c5 = (char)puVar9[5] == '\x01';
          }
          puVar1 = puVar9 + 6;
          pcVar2 = (char *)((int)puVar9 + 0x13);
          puVar9 = (uint *)*puVar9;
          uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
          if (!bVar12) {
            uRam201179c8 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam201179c4 = '\x01';
          }
          bVar12 = (uint *)0x201178f7 < puVar9;
        } while (puVar9 != (uint *)0x201178f8);
      }
    }
    uVar5 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uVar11 = 0x2cbbcec4;
    }
    else {
      uVar11 = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uVar5 = 0x2cbbcec4;
    }
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar11,uVar5,uRam201179c8,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar6 = uRam201179c8;
    if (cRam201179c5 == '\0') {
      if (cRam2011762c == '\0') {
        iVar10 = FUN_0c8fb9f4();
        if (iVar10 == 0) {
          uVar6 = FUN_0c8fbd80(uVar6);
        }
        uRam20117634 = uVar6;
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar6);
          uVar11 = uVar6;
        }
        cVar3 = cRam20117640;
        uVar6 = uRam20117634;
        if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
          if (-1 < iRam20117644) {
            if (cRam20117800 == '\0') {
              iVar10 = FUN_0c278a10(0x201176f0);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar11,uVar5,unaff_r4
                           ,unaff_r5,unaff_r6,unaff_r7,in_lr);
              iVar10 = FUN_0c278a10(0x201176f0);
            }
            if ((iVar10 == 0) || (cRam20117750 == '\0')) {
              cRam20117758 = cVar3;
              uRam20117638 = uVar6;
              cRam20117750 = 1;
              FUN_0c2789f0(uRam20117628);
              iVar10 = FUN_0c8fb964();
              if (iVar10 == 0) {
                uVar5 = FUN_0c8fbaa4();
              }
              else {
                uVar5 = 0x10;
              }
              FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar5,0);
              return;
            }
            uRam20117638 = uVar6;
            cRam20117758 = cVar3;
          }
          return;
        }
      }
      else {
        uRam201176d4 = uRam201179c8;
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,uRam201179c8);
          return;
        }
      }
      return;
    }
    return;
  }
  return;
}



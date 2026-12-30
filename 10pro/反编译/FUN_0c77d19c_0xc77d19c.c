// FUN_0c77d19c @ 0xc77d19c  (thumb)

void FUN_0c77d19c(undefined2 param_1,undefined4 param_2,int param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined *puStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar6 = (uint)(param_3 << 8) >> 0x18;
  if ((piRam2013c488 != (int *)0x0) &&
     (uVar5 = (uint)(param_3 << 0x10) >> 0x18, (uVar5 & 0x18) == 0)) {
    iVar8 = *(int *)(*piRam2013c488 + ((uVar5 & 0x1f) + 2) * 4);
    if ((iVar8 != 0) &&
       (((*(uint *)(iVar8 + 8) & 0xff00) == 0x300 &&
        (puVar7 = *(undefined2 **)(iVar8 + 0x18), puVar7 != (undefined2 *)0x0)))) {
      if (uVar6 == 2) {
        if (puVar7[1] == 0) {
          cVar4 = '\n';
          *(undefined1 *)(param_4 + 1) = 10;
        }
        else {
          cVar4 = *(char *)(param_4 + 1);
          if ((cVar4 == '\0') || (cVar4 == '\n')) {
            uStack_2a = (undefined1)((uint)param_3 >> 8);
            uStack_29 = 1;
            *(undefined **)(puVar7 + 0xe) = &UNK_0c83d7f5;
            puStack_30 = &UNK_0c83d7f5;
            uStack_2c = param_1;
            if (puVar7[2] == 0x1812) {
              puVar7[0x14] = *puVar7;
              uVar1 = *(ushort *)(iVar8 + 0xc);
              if ((uVar1 & 2) == 0) {
                uVar2 = ctrl_data_init(0x21f);
                *(undefined4 *)(puVar7 + 0x10) = uVar2;
                func_0x0c4c8980(uVar2,uVar1 & 2,0x21f);
                **(undefined2 **)(puVar7 + 0x10) = 0x21f;
                *(undefined2 *)(*(int *)(puVar7 + 0x10) + 0x16) = 3;
                puVar7[3] = 0x200;
                *(undefined1 *)(*(int *)(puVar7 + 0x10) + 0x18) = 0x22;
              }
              else {
                puVar3 = (undefined4 *)ctrl_data_init(0x1c);
                *(undefined4 **)(puVar7 + 0x10) = puVar3;
                *puVar3 = 0;
                puVar3[1] = 0;
                puVar3[2] = 0;
                puVar3[3] = 0;
                puVar3[4] = 0;
                puVar3[5] = 0;
                puVar3[6] = 0;
                **(undefined2 **)(puVar7 + 0x10) = 0x1c;
              }
              FUN_0c763d64(&puStack_30,*puVar7,puVar7[1]);
            }
            else {
              uStack_28 = uRam2cda0468;
              uStack_24 = uRam2cda046c;
              uStack_20 = uRam2cda0470;
              _uStack_1c = CONCAT22((short)((uint)uRam2cda0474 >> 0x10),0x2a50);
              FUN_0c763d98(&puStack_30,*puVar7,puVar7[1],&uStack_28);
            }
            goto LAB_0c77d1f4;
          }
        }
        FUN_0c77cf6c(iVar8,cVar4);
        goto LAB_0c77d1f4;
      }
      if (puVar7[1] == 0) {
        *puVar7 = *param_4;
        puVar7[1] = param_4[2];
      }
      goto LAB_0c77d1d8;
    }
  }
  if (uVar6 == 2) {
LAB_0c77d1f4:
    status_init(param_4);
    return;
  }
LAB_0c77d1d8:
  status_init(param_4 + -2);
  return;
}



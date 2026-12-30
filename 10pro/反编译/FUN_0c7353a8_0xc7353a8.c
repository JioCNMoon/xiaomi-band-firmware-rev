// FUN_0c7353a8 @ 0xc7353a8  (thumb)

void FUN_0c7353a8(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  undefined8 uVar11;
  
  uVar2 = *(ushort *)(param_2 + 5);
  if (uVar2 == 0x444) {
    iVar7 = *(ushort *)(param_2[1] + 6) + 500;
    goto LAB_0c73548c;
  }
  if (0x444 < uVar2) {
    if (uVar2 != 0x2043) {
      if (uVar2 < 0x2044) {
        if (uVar2 == 0x200d) {
          cVar1 = *(char *)(param_2[1] + 4);
          goto joined_r0x0c73559e;
        }
        if (uVar2 == 0x2019) {
          iVar7 = 0x9e34;
          iVar4 = FUN_0c73af4c(param_1,*(undefined2 *)param_2[1]);
          if (iVar4 == 0) {
            iVar7 = 500;
          }
          goto LAB_0c73548c;
        }
      }
      else {
        if (uVar2 == 0x2044) goto LAB_0c7354d8;
        if ((uVar2 == 0x2064) && (pbVar10 = (byte *)param_2[1], *pbVar10 != 0)) {
          bVar9 = 0;
          pbVar8 = pbVar10;
          do {
            while (iVar7 = FUN_0c73af4c(param_1,*(undefined2 *)(pbVar8 + 4)), iVar7 != 0) {
              iVar7 = FUN_0c73b29c(param_1,*(undefined4 *)(iVar7 + 4),0xc3,0);
              uVar3 = *(undefined2 *)(pbVar8 + 2);
              *(undefined1 *)(iVar7 + 0xd) = 0xff;
              *(undefined2 *)(iVar7 + 8) = uVar3;
              bVar9 = bVar9 + 1;
              pbVar8 = pbVar8 + 4;
              if (*pbVar10 <= bVar9) goto LAB_0c735488;
            }
            bVar9 = bVar9 + 1;
            pbVar8 = pbVar8 + 4;
          } while (bVar9 < *pbVar10);
        }
      }
      goto LAB_0c735488;
    }
    cVar1 = *(char *)param_2[1];
joined_r0x0c73559e:
    if (cVar1 == '\x01') {
      update_train_info_bak(*param_2);
      status_init();
      uVar6 = 0;
      goto LAB_0c7354ba;
    }
    iVar7 = 10000;
    goto LAB_0c73548c;
  }
  if (uVar2 < 0x41a) {
    switch(uVar2) {
    case 0x401:
      uVar11 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x98));
      _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0c67e45c();
      iVar7 = iVar7 + 500 + (uint)*(byte *)(param_2[1] + 3) * 0x500;
      break;
    default:
      goto LAB_0c735488;
    case 0x403:
      uVar11 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x98));
      _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0c67e45c();
      iVar7 = iVar7 + 500 + (uint)*(byte *)(param_2[1] + 7) * 0x500;
      break;
    case 0x405:
      uVar11 = FUN_0c67ddb8(*(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94));
      _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0c67e45c();
      iVar7 = iVar7 + 0xec54;
      break;
    case 0x409:
    case 0x411:
LAB_0c7354d8:
      iVar7 = 0xec54;
      break;
    case 0x419:
      iVar7 = FUN_0c73afac(param_1,param_2[1],0,1);
      if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x2a) << 0x1b))) {
        uVar6 = *(undefined4 *)(param_1 + 0x90);
      }
      else {
        uVar6 = *(undefined4 *)(param_1 + 0x94);
      }
      uVar11 = FUN_0c67ddb8(uVar6);
      _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = FUN_0c67e45c();
      iVar7 = iVar7 + 500;
    }
  }
  else {
    if (uVar2 == 0x443) goto LAB_0c7354d8;
LAB_0c735488:
    iVar7 = 0x2904;
  }
LAB_0c73548c:
  puVar5 = (undefined1 *)ctrl_data_init(4);
  *puVar5 = 0;
  *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(param_2 + 5);
  uVar6 = FUN_0c72b410(*param_2,uRam2013bdb4,iVar7,1,&UNK_0c7ed87d,puVar5,0x2cc2d664,1);
LAB_0c7354ba:
  *param_2 = uVar6;
  return;
}



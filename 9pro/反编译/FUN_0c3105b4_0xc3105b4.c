//  @ 0xc3105b4  (thumb)

void FUN_0c3105b4(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  undefined8 uVar11;
  
  uVar2 = *(ushort *)(param_2 + 5);
  if (uVar2 == 0x444) {
    iVar7 = *(ushort *)(param_2[1] + 6) + 500;
    goto LAB_0c31061a;
  }
  if (0x444 < uVar2) {
    if (uVar2 == 0x2043) {
      cVar1 = *(char *)param_2[1];
LAB_0c310754:
      if (cVar1 == '\x01') {
        FUN_0c30ebf8(*param_2);
        func_0x0c070790();
        uVar5 = 0;
        goto LAB_0c310764;
      }
      iVar7 = 10000;
    }
    else {
      if (uVar2 < 0x2044) {
        if (uVar2 == 0x200d) {
          cVar1 = *(char *)(param_2[1] + 4);
          goto LAB_0c310754;
        }
        if (uVar2 == 0x2019) {
          iVar7 = 0x9e34;
          iVar6 = FUN_0c31058c(param_1,*(undefined2 *)param_2[1]);
          if (iVar6 == 0) {
            iVar7 = 500;
          }
          goto LAB_0c31061a;
        }
      }
      else {
        if (uVar2 == 0x2044) goto LAB_0c310788;
        if (uVar2 == 0x2064) {
          pbVar9 = (byte *)param_2[1];
          for (bVar10 = 0; uVar8 = (uint)bVar10, uVar8 < *pbVar9; bVar10 = bVar10 + 1) {
            iVar7 = FUN_0c31058c(param_1,*(undefined2 *)(pbVar9 + uVar8 * 4 + 4));
            if (iVar7 != 0) {
              iVar7 = FUN_0c31013c(param_1,*(undefined4 *)(iVar7 + 4),0xc3);
              uVar3 = *(undefined2 *)(pbVar9 + uVar8 * 4 + 2);
              *(undefined1 *)(iVar7 + 0xd) = 0xff;
              *(undefined2 *)(iVar7 + 8) = uVar3;
            }
          }
        }
      }
LAB_0c31065e:
      iVar7 = 0x2904;
    }
    goto LAB_0c31061a;
  }
  if (0x409 < uVar2) {
    if (uVar2 == 0x419) {
      iVar7 = func_0x0c4286e0(param_1,param_2[1]);
      if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x2a) << 0x1b))) {
        uVar5 = *(undefined4 *)(param_1 + 0x90);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x94);
      }
      uVar11 = func_0x0c485fe4(uVar5);
      func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
      iVar7 = func_0x0c486688();
      iVar7 = iVar7 + 500;
    }
    else {
      if (uVar2 == 0x443) goto LAB_0c310788;
      iVar7 = 0x2904;
      if (uVar2 == 0x411) {
        iVar7 = 0xec54;
      }
    }
    goto LAB_0c31061a;
  }
  switch(uVar2) {
  case 0x401:
    uVar11 = func_0x0c485fe4(*(undefined4 *)(param_1 + 0x98));
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
    iVar7 = func_0x0c486688();
    bVar10 = *(byte *)(param_2[1] + 3);
    goto code_r0x0c3106d0;
  default:
    goto LAB_0c31065e;
  case 0x403:
    uVar11 = func_0x0c485fe4(*(undefined4 *)(param_1 + 0x98));
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
    iVar7 = func_0x0c486688();
    bVar10 = *(byte *)(param_2[1] + 7);
code_r0x0c3106d0:
    iVar7 = (uint)bVar10 * 0x500 + iVar7 + 500;
    break;
  case 0x405:
    uVar11 = func_0x0c485fe4(*(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94));
    func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe40000);
    iVar7 = func_0x0c486688();
    iVar7 = iVar7 + 0xec54;
    break;
  case 0x409:
LAB_0c310788:
    iVar7 = 0xec54;
  }
LAB_0c31061a:
  puVar4 = (undefined1 *)func_0x0c071170(4);
  *puVar4 = 0;
  *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_2 + 5);
  uVar5 = func_0x0c46a600(*param_2,uRam200d4e84,iVar7,1,&UNK_0c393891,puVar4,1);
LAB_0c310764:
  *param_2 = uVar5;
  return;
}



//  @ 0xc320a0c  (thumb)

void FUN_0c320a0c(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  char *pcVar7;
  byte *pbVar8;
  
  iVar2 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20));
  if (((iVar2 == 0) || ((*param_2 & 0xff00) != 0x700)) ||
     (uVar4 = param_2[5], (uVar4 & 0x3fff) != param_4 >> 0x10)) goto LAB_0c320a7c;
  if ((param_4 & 0xffff) == 0x70) {
    sVar6 = *param_3;
    if (uVar4 != 0x8a08c13) {
      if ((uVar4 != 0x3c820c51) || (sVar6 != 0)) goto LAB_0c320a56;
LAB_0c320a8c:
      puVar3 = (undefined1 *)func_0x0c071170(0xf1);
      pcVar7 = puVar3 + 1;
      func_0x0c4349c0(pcVar7,0,0xf0);
      iVar2 = 0xf0;
      pbVar8 = (byte *)(param_3 + 1);
      do {
        uVar4 = (uint)*pbVar8;
        if ((uVar4 == 0) || (iVar2 <= (int)uVar4)) break;
        if (1 < pbVar8[1] - 8) {
          func_0x0c4349f0(pcVar7,pbVar8,uVar4 + 1);
          pcVar7 = pcVar7 + *pbVar8 + 1;
        }
        iVar2 = iVar2 - (*pbVar8 + 1);
        pbVar8 = pbVar8 + *pbVar8 + 1;
      } while (iVar2 != 0);
      uVar4 = (uint)(puVar3 + (0xf1 - (int)pcVar7)) & 0xff;
      if (uVar4 < 3) {
LAB_0c320b3e:
        func_0x0c070790(puVar3);
        goto LAB_0c320a56;
      }
      iVar2 = func_0x0c434888(param_2[4]);
      if ((int)uVar4 < iVar2 + 2) {
        iVar2 = func_0x0c30ea58(param_2[4],iVar2,pcVar7 + 2,uVar4 - 2,0);
        if (iVar2 < 1) goto LAB_0c320b3e;
        *pcVar7 = (char)iVar2 + '\x01';
        pcVar7[1] = '\b';
      }
      else {
        *pcVar7 = (char)iVar2 + '\x01';
        pcVar7[1] = '\t';
        func_0x0c4349f0(pcVar7 + 2,param_2[4],iVar2);
      }
      uVar5 = 0x8a20c52;
      param_2[5] = 0x8a20c52;
      *puVar3 = *(undefined1 *)((int)param_3 + 1);
      uVar1 = (undefined1)*param_2;
LAB_0c320a76:
      func_0x0c310e54(param_2,puVar3,uVar5,uVar1);
      goto LAB_0c320a7c;
    }
    if (sVar6 == 0) goto LAB_0c320a68;
  }
  else {
    if (uVar4 == 0x8a08c13) {
LAB_0c320a68:
      FUN_0c31eca0(param_2[4]);
      puVar3 = (undefined1 *)0x0;
      uVar5 = 0x3c820c51;
      uVar1 = (undefined1)*param_2;
      param_2[5] = 0x3c820c51;
      goto LAB_0c320a76;
    }
    if (uVar4 == 0x3c820c51) goto LAB_0c320a8c;
LAB_0c320a56:
    sVar6 = 0;
  }
  FUN_0c31b45c(param_2,1,0,sVar6);
LAB_0c320a7c:
  func_0x0c070790(param_3);
  return;
}



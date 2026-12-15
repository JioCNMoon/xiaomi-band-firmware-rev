// FUN_0cab3b00 @ 0xcab3b00  (thumb)

uint FUN_0cab3b00(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  bool bVar6;
  
  uVar2 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar2) {
    uVar2 = FUN_0c1e805c(0x2cd08c4c,0x2ce46ad4);
  }
  if (param_1 == 0) {
    return uVar2;
  }
  if (param_2 == 3) {
LAB_0cab3b58:
    uVar2 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar2 != 0) {
      uVar4 = 0x2cd08c68;
code_r0x0c1e805c:
      uVar2 = FUN_0ca4ef74(6,uVar4);
      return uVar2;
    }
  }
  else {
    pbVar5 = (byte *)0x200ef154;
    bVar6 = *(char *)(param_1 + 0x1c) != '\0';
    if (bVar6) {
      uVar2 = 2;
    }
    else {
      pbVar5 = (byte *)0x200ef194;
    }
    if (!bVar6) {
      uVar2 = 3;
    }
    if (*(char *)(param_1 + 0x41) == '\0') {
      if (*pbVar5 != param_2) {
        if (pbVar5[0x20] == param_2) {
          pbVar5 = pbVar5 + 0x20;
        }
        else {
          if ((uVar2 != 3) || (pbVar5[0x40] != param_2)) goto LAB_0cab3b58;
          pbVar5 = pbVar5 + 0x40;
        }
      }
      if ((int)(uint)*(ushort *)(pbVar5 + 0xe) <= *(int *)(param_1 + 0x3c)) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined1 *)(param_1 + 0x41) = 1;
        uVar2 = FUN_0caaf2b4(0x2cd08c40);
        if (3 < uVar2) {
          FUN_0c1e805c(0x2cd08cc4);
        }
      }
      goto LAB_0cab3ba4;
    }
    if (pbVar5[0x10] == param_2) {
      pbVar5 = pbVar5 + 0x10;
    }
    else if (pbVar5[0x30] == param_2) {
      pbVar5 = pbVar5 + 0x30;
    }
    else {
      if ((uVar2 != 3) || (pbVar5[0x50] != param_2)) goto LAB_0cab3b58;
      pbVar5 = pbVar5 + 0x50;
    }
    if (*(int *)(param_1 + 0x3c) < (int)(uint)*(ushort *)(pbVar5 + 0xe)) {
LAB_0cab3ba4:
      uVar2 = FUN_0caaf2b4(0x2cd08c40);
      if (3 < uVar2) {
        FUN_0c1e805c(0x2cd08ce8,param_2);
      }
      *(char *)(param_1 + 0x20) = (char)param_2;
      uVar1 = *(undefined2 *)(pbVar5 + 0xc);
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390);
        return 5;
      }
      *(int *)(iVar3 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar3 + 0x60) == '\x01') {
        iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,uVar1,0,uVar1,0);
      }
      else {
        iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,uVar1,0,0);
      }
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar3);
      return 0x12;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x41) = 0;
    uVar2 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar2 != 0) {
      uVar4 = 0x2cd08c94;
      goto code_r0x0c1e805c;
    }
  }
  return uVar2;
}



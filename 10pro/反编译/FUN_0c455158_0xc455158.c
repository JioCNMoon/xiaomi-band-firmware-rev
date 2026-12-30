// FUN_0c455158 @ 0xc455158  (thumb)

void FUN_0c455158(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined8 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar3;
  undefined4 uVar4;
  undefined8 unaff_d8;
  undefined4 uVar5;
  
  do {
    puVar1 = (undefined4 *)FUN_0c456c78(param_1,param_2,param_3,unaff_r9[1]);
    uVar2 = puVar1[1];
    *(undefined4 *)(unaff_r11 + 0x7e8) = *puVar1;
    *(undefined4 *)(unaff_r11 + 0x7ec) = uVar2;
    uVar4 = *unaff_r8;
    uVar5 = unaff_r8[1];
    puVar1 = (undefined4 *)
             FUN_0c456c78((int)unaff_d8,uVar4,(int)((ulonglong)unaff_d8 >> 0x20),uVar5);
    uVar2 = puVar1[1];
    *(undefined4 *)(unaff_r11 + 0x820) = *puVar1;
    *(undefined4 *)(unaff_r11 + 0x824) = uVar2;
    puVar1 = (undefined4 *)FUN_0c456c78(uVar4,*unaff_r5,uVar5,unaff_r5[1]);
    iVar3 = unaff_r11 + 8;
    unaff_r6 = (undefined8 *)((int)unaff_r6 + 4);
    unaff_r9 = unaff_r9 + 1;
    uVar2 = puVar1[1];
    *(undefined4 *)(unaff_r11 + 0x858) = *puVar1;
    *(undefined4 *)(unaff_r11 + 0x85c) = uVar2;
    if (iVar3 == unaff_r4) {
LAB_0c4551ea:
      uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
      func_0x0c4c8240(uVar2,0);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c91b0(uVar2,0x300);
      return;
    }
    if (unaff_r10 == iVar3) {
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      *(undefined4 *)(iVar3 + 0x850) = *(undefined4 *)(iVar3 + 0x848);
      *(undefined4 *)(iVar3 + 0x854) = *(undefined4 *)(iVar3 + 0x84c);
      *(undefined4 *)(iVar3 + 0x818) = *(undefined4 *)(iVar3 + 0x810);
      *(undefined4 *)(iVar3 + 0x81c) = *(undefined4 *)(iVar3 + 0x814);
      goto LAB_0c4551ea;
    }
    unaff_d8 = *unaff_r6;
    param_2 = *unaff_r9;
    param_3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    param_1 = (undefined4)unaff_d8;
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 1;
    unaff_r11 = iVar3;
  } while( true );
}



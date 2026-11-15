//  @ 0xc31e144  (thumb)

void FUN_0c31e144(short param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  param_1 = param_1 - param_4;
  do {
    *(short *)(unaff_r7 + 0x20) = param_1;
    if (param_1 == 0) {
      if (*(short *)(unaff_r7 + 0x28) == 0) {
        puVar3 = (undefined1 *)
                 func_0x0c317bb6(3,*(undefined2 *)(unaff_r5 + 0x22),
                                 (ushort)*(byte *)(unaff_r4 + 6) + unaff_r4[1] * 4 + 5);
        *puVar3 = (char)((ushort)*unaff_r4 >> 8);
        puVar3[1] = (char)*unaff_r4;
        puVar3[2] = (char)((ushort)unaff_r4[1] >> 8);
        puVar3[3] = (char)unaff_r4[1];
        puVar2 = puVar3;
        for (puVar6 = *(undefined4 **)(unaff_r4 + 2); puVar5 = puVar2 + 4,
            puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[-2]) {
          *puVar5 = *(undefined1 *)((int)puVar6 + 3);
          puVar2[5] = (char)*(undefined2 *)((int)puVar6 + 2);
          puVar2[6] = (char)((uint)*puVar6 >> 8);
          puVar2[7] = (char)*puVar6;
          puVar2 = puVar5;
        }
        func_0x0c317622(puVar5);
        func_0x0c46a3a0(puVar3,*(undefined2 *)(unaff_r5 + 0x1c));
      }
LAB_0c31e10c:
      func_0x0c30e936();
      func_0x0c070790();
      sVar1 = *(short *)(unaff_r7 + 0x28);
      func_0x0c30e936();
      func_0x0c070790();
      if ((sVar1 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
        puVar2 = (undefined1 *)func_0x0c317bb6(1,*(undefined4 *)(unaff_r7 + 8),2);
        *puVar2 = (char)((ushort)sVar1 >> 8);
        puVar2[1] = (char)sVar1;
        func_0x0c46a3a0(puVar2,*(undefined2 *)(unaff_r5 + 0x1c));
      }
      func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
      return;
    }
    iVar4 = func_0x0c30e914();
    if (iVar4 == 0) {
      *(undefined2 *)(unaff_r7 + 0x28) = 5;
      goto LAB_0c31e10c;
    }
    func_0x0c070790(iVar4 + -8);
    param_1 = *(short *)(unaff_r7 + 0x20) + -1;
  } while( true );
}



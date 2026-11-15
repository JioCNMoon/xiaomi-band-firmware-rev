/* connection_state_process @ 0xc9c89e8 */

void connection_state_process(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  ushort *unaff_r8;
  int *unaff_r9;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar6 = func_0x0ca003ac();
  if (iVar6 == 1) {
    if (unaff_r5 != *unaff_r9) {
      return;
    }
    uVar1 = *unaff_r8;
    if ((uint)*(ushort *)(unaff_r6 + 0x86) != (uint)uVar1) {
      *(ushort *)(unaff_r6 + 0x86) = uVar1;
      func_0x0ca009bc();
      func_0x0ca00e14();
      uVar2 = func_0x0ca008e4();
      uVar3 = func_0x0ca0111c();
      uVar4 = func_0x0ca0048c();
      uVar5 = func_0x0ca00a0c();
      iVar6 = func_0x0ca00634();
      if (iVar6 != 0) {
        uVar7 = FixedToFP((uint)uVar1,0x20,0x20,8,0,0);
        uVar8 = func_0x0c67de50(uVar7);
        *unaff_r7 = uVar8;
        uVar8 = func_0x0c67de2c(uVar4);
        uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar9 = func_0x0c67de2c(uVar2);
        uVar10 = func_0x0c67df00((int)uVar8,uVar4,*(undefined4 *)unaff_r7,
                                 *(undefined4 *)((int)unaff_r7 + 4));
        uVar8 = func_0x0c67db90((int)uVar8,uVar4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar8 = func_0x0c67df00((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,uRam0c9c8a04);
        uVar8 = func_0x0c67db90((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,
                                (int)((ulonglong)uVar8 >> 0x20));
        uVar9 = func_0x0c67de2c(uVar5);
        uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar10 = func_0x0c67de2c(uVar3);
        uVar11 = func_0x0c67df00((int)uVar9,uVar2,*(undefined4 *)unaff_r7,
                                 *(undefined4 *)((int)unaff_r7 + 4));
        uVar9 = func_0x0c67db90((int)uVar9,uVar2,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar9 = func_0x0c67df00((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,uRam0c9c8a04);
        func_0x0c67db90((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,
                        (int)((ulonglong)uVar9 >> 0x20));
        func_0x0c67e460();
        func_0x0c67e460((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        func_0x0ca00434();
      }
    }
  }
  return;
}


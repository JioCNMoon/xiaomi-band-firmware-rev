/* ICNA3312 @ 0xc00ed86 */

void ICNA3312(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r11;
  bool bVar5;
  undefined8 uVar6;
  
  func_0x0c029618();
  func_0x0c007e00();
  func_0x0c006194();
  uVar1 = uRam0c00eebc;
  if (*(char *)(unaff_r4 + 0x97e) == '\x01') {
    uVar3 = *(uint *)(unaff_r4 + 0x998);
    if (uVar3 == 0 && *(int *)(unaff_r4 + 0x99c) == 0) {
      uVar3 = *(uint *)(unaff_r4 + 0x980);
      if (uVar3 == 0 && *(int *)(unaff_r4 + 0x984) == 0) goto code_r0x0c00ee6a;
      uVar2 = *(int *)(unaff_r4 + 0x984) + (uint)CARRY4(uVar3,uRam0c00eec8) + 0x22e;
      bVar5 = uVar2 < unaff_r5 || unaff_r5 - uVar2 < (uint)(uVar3 + uRam0c00eec8 <= unaff_r11);
    }
    else {
      uVar2 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffffd7 < uVar3);
      bVar5 = uVar2 < unaff_r6 || unaff_r6 - uVar2 < (uint)(uVar3 + 0x28 <= unaff_r8);
    }
    if (bVar5) {
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        func_0x0c010400(*(undefined4 *)(unaff_r4 + 0x14),9);
      }
      func_0x0c029398(*(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 0x60),
                      *(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 100),1000,0);
      func_0x0c029398();
      func_0x0c029618(2,uRam0c00eebc,uRam0c00eecc,(int)*(char *)(iRam0c00eec0 + 2));
      iVar4 = *(int *)(unaff_r4 + 0xe40);
      *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0x60);
      *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar4 + 100);
      uVar6 = func_0x0c029398();
      *(undefined8 *)(*(int *)(unaff_r4 + 0xe40) + 0x48) = uVar6;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xe40) + 0x26) = 0;
      *(undefined2 *)(unaff_r4 + 0xe) = 0;
      *(undefined2 *)(unaff_r4 + 0x10) = 0;
      *(undefined4 *)(unaff_r4 + 0xe38) = 0;
      *(undefined4 *)(unaff_r4 + 0xe3c) = 0;
      return;
    }
  }
code_r0x0c00ee6a:
  if ((*(char *)(unaff_r4 + 0x11) == '\0') && (*(char *)(unaff_r4 + 0x97e) == '\x02')) {
    uVar3 = *(uint *)(unaff_r4 + 0x998);
    if ((uVar3 != 0 || *(int *)(unaff_r4 + 0x99c) != 0) &&
       (uVar2 = *(int *)(unaff_r4 + 0x99c) + (uint)(0xffffffd7 < uVar3),
       unaff_r6 <= uVar2 && (uint)(uVar3 + 0x28 <= unaff_r8) <= unaff_r6 - uVar2)) {
      *(undefined1 *)(unaff_r4 + 0x11) = 1;
      func_0x0c029618(2,uVar1,uRam0c00eed0,(int)*(char *)(iRam0c00eec0 + 2));
    }
  }
  return;
}


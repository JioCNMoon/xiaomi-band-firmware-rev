/* create_long_label @ 0xc51ed90 */

int create_long_label(undefined1 param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r6;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar13;
  
  puVar4 = puRam0c51efa0;
  if (!in_CY || in_ZR) {
    if (*(short *)((uint)*(ushort *)(param_2 + 10) + param_3) != 0xb8) {
      sVar1 = *(short *)(param_3 * -0x80000000 + unaff_r6);
      iVar11 = (**(code **)(param_3 * -0x80000000 + 0xc))(*(undefined4 *)(unaff_r7 + 0xc));
      if (iVar11 == 0) {
        func_0x0c130d74(6,uRam0c51f524,uRam0c51f510,uRam0c51f50c);
      }
      else {
        func_0x0c130d74(6,uRam0c51f520,uRam0c51f510,uRam0c51f50c);
      }
      func_0x0c13904c((int)sVar1);
      return iVar11;
    }
    func_0x0c4c8db4(0x11,param_2,param_3,0xc51f178);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8ac4(uRam000000b8,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c3ff8ec(uRam000000b8,uRam0c51eda8,0xff,0);
    func_0x0c4c867c(uRam000000b8,uRam0c51edac,0x50);
    func_0x0c4c91dc(uRam000000b8,2,0,0x48);
    uVar8 = func_0x0c4c8f84();
    uVar9 = uRam0c51edb4;
    puVar2 = puRam0c51edb0;
    *puRam0c51edb0 = uVar8;
    uVar9 = func_0x0c125c8c(uVar9);
    func_0x0c4c94e4(uVar8,uVar9);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c4c8ac4(*puVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c400398(*puVar2,0);
    func_0x0c4c867c(*puVar2,0x172,uRam0c51edac);
    func_0x0c4c8c4c(*puVar2,3);
    func_0x0c4c8884(*puVar2,2,0);
    func_0x0c4c8b4c(*puVar2,0x2a,0);
    func_0x0c4c91dc(*puVar2,2,0,0xa0);
    uVar9 = func_0x0c9a8034();
    puVar3 = puRam0c51ede0;
    uVar8 = *puRam0c51edb8;
    *puRam0c51ede0 = uVar9;
    uVar8 = func_0x0c125c8c(uVar8);
    func_0x0c9a8110(uVar9,uVar8,10);
    uVar9 = func_0x0c9a82f8(*puVar3);
    func_0x0c4c867c(uVar9,0xe6,uRam0c51edac);
    func_0x0c4c8c4c(uVar9,3);
    func_0x0c4c8884(uVar9,2,0);
    uVar9 = *puVar3;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x84ff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xd;
    func_0x0c4c867c(uVar9,0xf0,0x60);
    func_0x0c4c8d0c(uVar9,*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c844c(uVar9,0xff,0);
    func_0x0c4c8554(uVar9,0x7fff,0);
    func_0x0c4c844c(uVar9,0xcc,0x20);
    func_0x0c9a8058(uVar9,0xf0,0x60,0x20);
    func_0x0c4c8444(uVar9,uRam0c51edbc,7,0);
    func_0x0c4c8f44(*puVar3,*puVar2,0xe,0);
    uVar9 = func_0x0c9a8034();
    puVar2 = puRam0c51edc4;
    uVar8 = *puRam0c51edc0;
    *puRam0c51edc4 = uVar9;
    uVar8 = func_0x0c125c8c(uVar8);
    func_0x0c9a8110(uVar9,uVar8);
    uVar9 = *puVar2;
    *(undefined2 *)(unaff_r7 + 0x10) = 0x1a1a;
    *(undefined1 *)(unaff_r7 + 0x12) = 0x1a;
    func_0x0c4c867c(uVar9,0xf0,0x60);
    func_0x0c4c8d0c(uVar9,*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c844c(uVar9,0xff,0);
    func_0x0c4c8554(uVar9,0x7fff,0);
    func_0x0c4c844c(uVar9,0xcc,0x20);
    func_0x0c9a8058(uVar9,0xf0,0x60,0x20);
    func_0x0c4c8444(uVar9,uRam0c51edbc,7,0);
    func_0x0c4c8f44(*puVar2,*puVar3,0xe,0);
    uVar13 = func_0x0c51ded0(uRam0c51edcc,0x1e,uRam0c51edc8);
    uVar9 = uRam0c51edd4;
    *puRam0c51edd0 = uVar13;
    uVar13 = func_0x0c51ded0(uVar9,0);
    *puRam0c51edd8 = uVar13;
    iVar11 = func_0x0c51dd3c();
    return iVar11;
  }
  *puRam0c51ef9c = param_4;
  *puVar4 = param_1;
  puVar2 = puRam0c51efa8;
  *puRam0c51efa4 = param_4;
  *puVar2 = param_4;
  puVar6 = puRam0c51efb8;
  piVar5 = piRam0c51efb4;
  puVar2 = puRam0c51efb0;
  *puRam0c51efac = (char)param_4;
  *puVar2 = param_4;
  piVar7 = piRam0c51efbc;
  *piVar5 = param_3;
  uVar10 = *puVar6;
  uVar12 = puVar6[1];
  *piVar7 = param_3;
  if (uVar12 == 0 && (5 < uVar10) <= uVar12) {
    if (puRam0c51efc0[1] == 0 && (uint)(5 < *puRam0c51efc0) <= puRam0c51efc0[1])
    goto code_r0x0c51ee78;
code_r0x0c51ef30:
    puVar6 = puRam0c51efc0;
    func_0x0c980ac4();
    *puVar6 = 5;
    puVar6[1] = 0;
    if (puRam0c51efc4[1] == 0 && (uint)(5 < *puRam0c51efc4) <= puRam0c51efc4[1])
    goto code_r0x0c51ee86;
  }
  else {
    func_0x0c980ac4();
    *puVar6 = 5;
    puVar6[1] = 0;
    if (puRam0c51efc0[1] != 0 || puRam0c51efc0[1] < (uint)(5 < *puRam0c51efc0))
    goto code_r0x0c51ef30;
code_r0x0c51ee78:
    if (puRam0c51efc4[1] == 0 && (uint)(5 < *puRam0c51efc4) <= puRam0c51efc4[1])
    goto code_r0x0c51ee86;
  }
  puVar6 = puRam0c51efc4;
  func_0x0c980ac4();
  *puVar6 = 5;
  puVar6[1] = 0;
code_r0x0c51ee86:
  func_0x0c4c89d4();
  func_0x0c9d98f0();
  func_0x0c9d9900();
  func_0x0c9d8d18();
  func_0x0c9d98d0();
  func_0x0c9d8e40();
  func_0x0c9d8e58();
  func_0x0c9d8e70();
  func_0x0c9d99e8();
  func_0x0c9d98e0();
  func_0x0c9d8e20();
  func_0x0c9d8e30();
  func_0x0c9d8d98();
  func_0x0c9d8da8();
  func_0x0c9d8e88();
  iVar11 = func_0x0c9d8ed0();
  return iVar11;
}


//  @ 0xc1eaddc  (thumb)

void FUN_0c1eaddc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  byte bVar5;
  undefined2 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  
  piVar8 = *(int **)(param_1 + 0x10);
  bVar5 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar5 != 0x22) {
    if (bVar5 == 0x23) {
      iVar4 = *piVar8;
      if (iVar4 == 0) {
        return;
      }
      func_0x0c1d8498(*(undefined4 *)(iVar4 + 0x30));
      func_0x0c1d8498(iVar4);
      return;
    }
    if (bVar5 == 0x1e) {
      piVar7 = (int *)*piVar8;
      puVar6 = (undefined2 *)*piVar7;
      iVar4 = (int)puVar6 - piVar7[0xc] >> 1;
      uVar9 = (uint)piVar7[0xb] >> 1;
      if ((int)((uint)piVar7[0xb] >> 1) <= iVar4) {
        func_0x0c1d97ec(3,0x2c68552a,0x1a7,0x2c689302,0x2c68579a,iVar4,uVar9);
        return;
      }
      switch((char)piVar8[3]) {
      case '\0':
        *piVar7 = (int)(puVar6 + 1);
        iVar4 = 0;
        while( true ) {
          *puVar6 = (short)iVar4;
LAB_0c1eaf16:
          if (*piVar7 - piVar7[0xc] >> 1 <= (int)uVar9) break;
          puVar6 = (undefined2 *)0x2c689302;
          func_0x0c1d97ec(3,0x2c68552a,0x1d1,0x2c689302,0x2c681931,0x2c6857dc);
          func_0x0c064b8a(0x2c68552a,0x1d1,0);
code_r0x0c1eaf44:
          *piVar7 = (int)(puVar6 + 1);
          uVar3 = 2;
code_r0x0c1eaf4a:
          *puVar6 = uVar3;
          puVar6 = (undefined2 *)*piVar7;
          iVar4 = piVar8[4];
          *piVar7 = (int)(puVar6 + 1);
          *puVar6 = (short)iVar4;
          puVar6 = (undefined2 *)*piVar7;
          iVar4 = piVar8[5];
          *piVar7 = (int)(puVar6 + 1);
        }
        return;
      case '\x01':
        goto code_r0x0c1eaf44;
      case '\x02':
        *piVar7 = (int)(puVar6 + 1);
        uVar3 = 4;
        goto code_r0x0c1eaf4a;
      case '\x03':
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = 8;
        puVar6 = (undefined2 *)*piVar7;
        iVar4 = piVar8[6];
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = (short)iVar4;
        puVar6 = (undefined2 *)*piVar7;
        iVar4 = piVar8[7];
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = (short)iVar4;
        puVar6 = (undefined2 *)*piVar7;
        iVar4 = piVar8[8];
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = (short)iVar4;
        uVar3 = (undefined2)piVar8[9];
        break;
      case '\x04':
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = 6;
        puVar6 = (undefined2 *)*piVar7;
        iVar4 = piVar8[6];
        *piVar7 = (int)(puVar6 + 1);
        *puVar6 = (short)iVar4;
        uVar3 = (undefined2)piVar8[7];
        break;
      default:
        func_0x0c1d97ec(2,0x2c68552a,0x1cc,0x2c689302,0x2c6857c5,(char)piVar8[3]);
        goto LAB_0c1eaf16;
      }
      puVar6 = (undefined2 *)*piVar7;
      *piVar7 = (int)(puVar6 + 1);
      goto code_r0x0c1eaf4a;
    }
    func_0x0c1d97ec(2,0x2c68552a,0x1e3,0x2c689401,0x2c6857f4,bVar5);
    return;
  }
  iVar4 = piVar8[1] + piVar8[2] * 2;
  if (iVar4 < 1) {
    func_0x0c1d97ec(3,0x2c68552a,0x16e,0x2c689377,0x2c6856d3,iVar4);
  }
  else {
    piVar7 = (int *)func_0x0c071170(0x4c);
    if (piVar7 == (int *)0x0) {
      func_0x0c1d97ec(2,0x2c68552a,0x175,0x2c689377,0x2c6856e6);
      goto LAB_0c1eae4a;
    }
    iVar4 = iVar4 * 2;
    func_0x0c4349c0(piVar7,0,0x4c);
    iVar1 = func_0x0c1d78e8(iVar4);
    if (iVar1 != 0) {
      func_0x0c066740(iVar1,iVar4);
      *piVar7 = iVar1;
      iVar4 = func_0x0c4a06c4(0,0,0,piVar7 + 1,1,0,iVar4,iVar1);
      if (iVar4 != 0) {
        uVar2 = FUN_0c1e7ef0();
        func_0x0c1d97ec(3,0x2c68552a,0x187,0x2c689377,0x2c685712,iVar4,uVar2);
      }
      goto LAB_0c1eae4a;
    }
    func_0x0c1d97ec(2,0x2c68552a,0x17f,0x2c689377,0x2c6856fb);
    func_0x0c1d8498(piVar7);
  }
  piVar7 = (int *)0x0;
LAB_0c1eae4a:
  *piVar8 = (int)piVar7;
  return;
}



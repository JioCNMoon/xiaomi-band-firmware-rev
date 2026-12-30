// FUN_0c740d0c @ 0xc740d0c  (thumb)

void FUN_0c740d0c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  
  iVar10 = *(int *)(*piRam2013bdbc + 8);
  do {
    if (iVar10 == 0) {
LAB_0c740da8:
      status_init(param_3);
      return;
    }
    iVar4 = FUN_0c73f378(param_3,iVar10 + 0x10);
    if ((iVar4 != 0) && ((int)((uint)*(byte *)(iVar10 + 0x2b) << 0x1f) < 0)) {
      if ((-1 < (int)((uint)*(byte *)(iVar10 + 0x2b) << 0x1e)) &&
         ((iVar4 = FUN_0c737758(1), iVar4 == 0 ||
          (iVar4 = FUN_0c73777c(*(undefined4 *)(iVar10 + 8),1), iVar4 == 0)))) {
        iVar4 = FUN_0c72afbc(0x10,8);
        uVar9 = *(ushort *)(iVar4 + 2);
        *(undefined4 *)(iVar4 + 4 + (uint)uVar9) = 0x5000c;
        iVar8 = iVar4 + 4 + (uint)uVar9;
        *(undefined4 *)(iVar8 + 4) = 0x80012;
        *(char *)(iVar8 + 9) = (char)((ushort)*(undefined2 *)(param_3 + 8) >> 8);
        *(char *)(iVar8 + 8) = (char)*(undefined2 *)(param_3 + 8);
        *(char *)(iVar8 + 0xb) = (char)((ushort)*(undefined2 *)(param_3 + 10) >> 8);
        *(char *)(iVar8 + 10) = (char)*(undefined2 *)(param_3 + 10);
        *(char *)(iVar8 + 0xd) = (char)((ushort)*(undefined2 *)(param_3 + 0xc) >> 8);
        *(char *)(iVar8 + 0xc) = (char)*(undefined2 *)(param_3 + 0xc);
        *(char *)(iVar8 + 0xf) = (char)((ushort)*(undefined2 *)(param_3 + 0xe) >> 8);
        *(char *)(iVar8 + 0xe) = (char)*(undefined2 *)(param_3 + 0xe);
        FUN_0c740708(iVar10,5,iVar8 + 5);
        FUN_0c73e4d0(iVar4,*(ushort *)(iVar10 + 0x26) | 0x50000,0);
        status_init(param_3);
        return;
      }
      puVar5 = (undefined4 *)ctrl_data_init(0xe);
      puVar7 = (undefined4 *)0x0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined2 *)(puVar5 + 3) = 0;
      *(undefined2 *)puVar5 = *(undefined2 *)(iVar10 + 0x26);
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)(param_3 + 8);
      *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_3 + 10);
      sVar1 = *(short *)(param_3 + 0xc);
      *(short *)((int)puVar5 + 6) = sVar1;
      uVar6 = (int)*(short *)(param_3 + 10) * (int)(short)(sVar1 + 1);
      uVar6 = (((uVar6 & 0x7fff) * 2 + ((uVar6 & 0xffff) + 1 >> 1) & 0xffff) + 9) / 10;
      uVar9 = (ushort)uVar6;
      *(ushort *)(puVar5 + 2) = uVar9;
      if (uVar6 < *(ushort *)(param_3 + 0xe)) {
        uVar9 = *(ushort *)(param_3 + 0xe);
      }
      *(ushort *)(puVar5 + 2) = uVar9;
      *(undefined2 *)((int)puVar5 + 10) = *(undefined2 *)(param_3 + 0x10);
      *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(param_3 + 0x12);
      bVar2 = *(byte *)(iVar10 + 0x2b);
      if ((bVar2 & 2) == 0) {
        puVar7 = (undefined4 *)ctrl_data_init(0x10);
        puVar7[3] = param_3;
        uVar3 = uRam2cc80c60;
        *puVar7 = uRam2cc80c5c;
        puVar7[1] = uVar3;
        puVar7[2] = iVar10;
        param_3 = bVar2 & 2;
      }
      FUN_0c73e50c(puVar7,puVar5,0xa20be013,0);
      goto LAB_0c740da8;
    }
    iVar10 = *(int *)(iVar10 + -8);
  } while( true );
}



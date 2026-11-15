// scrollBottom @ 0xc34c168  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c34c4c8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void scrollBottom(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (0x20 < param_2) {
    uVar2 = (undefined2)param_2;
    if (param_2 == 0x101) {
      puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0x2c708a54;
      *(undefined2 *)(puVar1 + 4) = uVar2;
      uVar3 = 0x3f000000;
      goto LAB_0c34c2fe;
    }
    if (param_2 == 0x102) {
      puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
      puVar1[2] = 0;
      puVar1[3] = 0;
      *puVar1 = 0x2c7089b4;
      puVar1[5] = 0;
      puVar1[6] = 0;
      *(undefined2 *)(puVar1 + 4) = uVar2;
      puVar1[7] = 0x3f59999a;
      uVar4 = func_0x0c48f2f8(0x10000000,(int)((ulonglong)in_d0 >> 0x20),0);
      uVar3 = func_0x0c4866c8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      puVar1[6] = uVar3;
      puVar1[7] = 0x40490fda;
      goto LAB_0c34c224;
    }
    if (param_2 != 0x100) goto LAB_0c34c1f8;
    puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
    *puVar1 = 0x2c708af4;
    puVar1[5] = 0x3f800000;
    uVar3 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined2 *)(puVar1 + 4) = uVar2;
    goto LAB_0c34c480;
  }
  switch(param_2) {
  case 1:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    break;
  case 2:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    break;
  case 3:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    break;
  case 4:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 4;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c258;
  case 5:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 5;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c258;
  case 6:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 6;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c258:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708964;
LAB_0c34c25c:
    *puVar1 = uVar3;
    goto LAB_0c34c224;
  case 7:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 7;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c28e;
  case 8:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 8;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c28e;
  case 9:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 9;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c28e:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708a7c;
    goto LAB_0c34c25c;
  case 10:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 10;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c2c2;
  case 0xb:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0xb;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c2c2;
  case 0xc:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0xc;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c2c2:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c70893c;
    goto LAB_0c34c25c;
  case 0xd:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
    uVar2 = 0xd;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c2f6;
  case 0xe:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
    uVar2 = 0xe;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c2f6;
  case 0xf:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x20);
    uVar2 = 0xf;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c2f6:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    *puVar1 = 0x2c7089dc;
    uVar3 = 0x3e99999a;
LAB_0c34c2fe:
    puVar1[5] = uVar3;
    uVar3 = 0x3f800000;
LAB_0c34c480:
    puVar1[6] = uVar3;
    goto LAB_0c34c224;
  case 0x10:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x10;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c334;
  case 0x11:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x11;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c334;
  case 0x12:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x12;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c334:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708b44;
    goto LAB_0c34c25c;
  case 0x13:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    *(undefined2 *)(puVar1 + 4) = 0x13;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar3 = 0x2c708aa4;
    goto LAB_0c34c25c;
  case 0x14:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x14;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c37c;
  case 0x15:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x15;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c37c;
  case 0x16:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x16;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c37c:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708acc;
    goto LAB_0c34c25c;
  case 0x17:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x17;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c3b0;
  case 0x18:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x18;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c3b0;
  case 0x19:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x19;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c3b0:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708a04;
    goto LAB_0c34c25c;
  case 0x1a:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1a;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c3e4;
  case 0x1b:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1b;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c3e4;
  case 0x1c:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1c;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c3e4:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708a2c;
    goto LAB_0c34c25c;
  case 0x1d:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1d;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c418;
  case 0x1e:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1e;
    puVar1[2] = 0;
    puVar1[3] = 0;
    goto code_r0x0c34c418;
  case 0x1f:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    uVar2 = 0x1f;
    puVar1[2] = 0;
    puVar1[3] = 0;
code_r0x0c34c418:
    *(undefined2 *)(puVar1 + 4) = uVar2;
    uVar3 = 0x2c708914;
    goto LAB_0c34c25c;
  case 0x20:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x28);
    *(undefined2 *)(puVar1 + 4) = 0x20;
    *puVar1 = 0x2c708b1c;
    puVar1[6] = 0x3f800000;
    puVar1[8] = 0x3f800000;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[9] = 0x3a83126f;
    goto LAB_0c34c224;
  default:
LAB_0c34c1f8:
    puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
    *(undefined2 *)(puVar1 + 4) = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar3 = 0x2c70898c;
    goto LAB_0c34c25c;
  }
  *(undefined2 *)(puVar1 + 4) = uVar2;
  *puVar1 = 0x2c7088ec;
  puVar1[5] = 0x3fd9cd60;
LAB_0c34c224:
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  return;
}


